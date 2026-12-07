#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> values{1, -2, 3, -4, 3, 6, 8, 10};

    // Remove all even numbers using remove_if + erase
    values.erase(
        std::remove_if(
            values.begin(),
            values.end(),
            [](int n) {
                return n % 2 == 0;
            }
        ),
        values.end()
    );

    std::cout << "After removing even values:\n";

    for (int n : values)
        std::cout << n << '\n';

    return 0;
}