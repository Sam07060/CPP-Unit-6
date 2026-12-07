#include <vector>
#include <iostream>

int main() {
    std::vector<int> values;

    values.reserve(10);

    std::cout << "Size after reserve: " << values.size() << '\n';
    std::cout << "Capacity after reserve: " << values.capacity() << '\n';

    values.push_back(10);
    values.push_back(20);

    values.resize(3, 30);

    std::cout << "Size after resize: " << values.size() << '\n';
    std::cout << "Capacity after resize: " << values.capacity() << '\n';

    for (int n : values)
        std::cout << n << ' ';

    std::cout << '\n';
}