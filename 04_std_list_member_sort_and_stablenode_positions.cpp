#include <list>
#include <iostream>

int main() {
    std::list<int> values{3, 1, 2};

    auto first = values.begin();

    values.insert(first, 4);

    values.sort();

    // Find the element 2
    auto it = values.begin();

    while (it != values.end() && *it != 2) {
        ++it;
    }

    // Remove element using iterator
    if (it != values.end()) {
        values.erase(it);
    }

    // Display remaining elements
    for (int n : values)
        std::cout << n << ' ';

    std::cout << '\n';

    return 0;
}