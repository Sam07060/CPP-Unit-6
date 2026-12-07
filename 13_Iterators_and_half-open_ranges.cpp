#include <vector>
#include <iterator>
#include <iostream>

int main() {
    std::vector<int> values{10, 20, 30};

    // Forward traversal using constant iterators
    std::cout << "Forward: ";

    for (auto it = values.cbegin(); it != values.cend(); ++it)
        std::cout << *it << ' ';

    std::cout << '\n';

    // Reverse traversal using constant reverse iterators
    std::cout << "Reverse: ";

    for (auto it = values.crbegin(); it != values.crend(); ++it)
        std::cout << *it << ' ';

    std::cout << '\n';

    // Access second element using advance()
    auto second = values.begin();
    std::advance(second, 1);

    std::cout << "Second: " << *second << '\n';

    return 0;
}