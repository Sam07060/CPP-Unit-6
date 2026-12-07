#include <queue>
#include <iostream>
#include <string>

int main() {
    std::queue<std::string> tickets;

    // Add three customer names
    tickets.push("Rahul");
    tickets.push("Priya");
    tickets.push("Amit");

    std::cout << "Customer Service Order:\n";

    // Serve customers in FIFO order
    while (!tickets.empty()) {
        std::cout << tickets.front() << '\n';
        tickets.pop();
    }

    return 0;
}