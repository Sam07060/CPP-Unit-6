
#include <algorithm>
#include <iostream>
#include <map>
#include <queue>
#include <stdexcept>
#include <string>
#include <vector>

struct Product {
    int id;
    std::string name;
    int quantity;
};

class Inventory {
    std::map<int, Product> products;
    std::queue<int> requests;

public:
    void add(Product p) {
        if (p.id <= 0 || p.name.empty() ||
            p.quantity < 0 || products.count(p.id))
            throw std::invalid_argument("Invalid or duplicate product");

        products.emplace(p.id, p);
    }

    void request(int id) {
        if (!products.count(id))
            throw std::out_of_range("Unknown product");

        requests.push(id);
    }

    void restock(int id, int amount) {
        if (!products.count(id))
            throw std::out_of_range("Unknown product");

        if (amount <= 0)
            throw std::invalid_argument("Restock amount must be positive");

        products.at(id).quantity += amount;
    }

    void serve() {
        if (requests.empty()) {
            std::cout << "No pending requests\n";
            return;
        }

        auto& p = products.at(requests.front());

        if (p.quantity == 0)
            throw std::runtime_error(
                "Out of stock; request remains queued");

        --p.quantity;
        requests.pop();

        std::cout << "Served product: " << p.name << '\n';
    }

    // Cancel the next request permanently
    bool cancelNext() {
        if (requests.empty())
            return false;

        requests.pop();
        return true;
    }

    // Move the next request to the back of the queue
    bool skipNext() {
        if (requests.empty())
            return false;

        int id = requests.front();
        requests.pop();
        requests.push(id);

        return true;
    }

    void report() const {
        std::vector<Product> rows;

        for (const auto& entry : products)
            rows.push_back(entry.second);

        std::sort(rows.begin(), rows.end(),
            [](const Product& a, const Product& b) {
                return a.quantity != b.quantity
                    ? a.quantity < b.quantity
                    : a.id < b.id;
            });

        std::cout << "\nInventory Report\n";

        for (const auto& p : rows)
            std::cout << p.id << ' ' << p.name
                      << ' ' << p.quantity << '\n';

        std::cout << "Low stock: "
                  << std::count_if(
                      rows.begin(), rows.end(),
                      [](const Product& p) {
                          return p.quantity < 3;
                      })
                  << '\n';
    }
};

int main() {
    Inventory inventory;

    // Test empty queue operations
    std::cout << "Empty queue tests:\n";
    inventory.serve();

    std::cout << "Cancel empty queue: "
              << inventory.cancelNext() << '\n';

    std::cout << "Skip empty queue: "
              << inventory.skipNext() << '\n';

    try {
        inventory.add({101, "Pen", 5});
        inventory.add({102, "Notebook", 0});

        // Test duplicate product
        try {
            inventory.add({101, "Pencil", 10});
        }
        catch (const std::exception& e) {
            std::cout << "Duplicate test: " << e.what() << '\n';
        }

        // Test unknown product request
        try {
            inventory.request(999);
        }
        catch (const std::exception& e) {
            std::cout << "Unknown product test: "
                      << e.what() << '\n';
        }

        // Add two valid requests
        inventory.request(102);
        inventory.request(101);

        // Test out-of-stock behavior
        try {
            inventory.serve();
        }
        catch (const std::exception& e) {
            std::cout << "Stock test: " << e.what() << '\n';
        }

        // Skip the blocked Notebook request
        if (inventory.skipNext())
            std::cout << "Skipped next request\n";

        // Serve the Pen request
        inventory.serve();

        // Restock the Notebook
        inventory.restock(102, 4);
        std::cout << "Notebook restocked\n";

        // Serve the Notebook request
        inventory.serve();

        // Test cancellation
        inventory.request(101);

        if (inventory.cancelNext())
            std::cout << "Next request cancelled\n";

        // Test unknown product during restocking
        try {
            inventory.restock(999, 5);
        }
        catch (const std::exception& e) {
            std::cout << "Restock test: " << e.what() << '\n';
        }

        inventory.report();
    }
    catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << '\n';
    }

    return 0;
}
