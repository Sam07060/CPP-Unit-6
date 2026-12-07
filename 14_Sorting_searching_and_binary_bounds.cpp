#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> values{40, 10, 30, 20, 20};

    std::sort(values.begin(), values.end());

    std::cout << "Sorted values: ";
    for (int n : values)
        std::cout << n << ' ';

    std::cout << '\n';

    // Search for an absent value
    int target = 25;

    auto found = std::find(values.begin(), values.end(), target);

    if (found != values.end())
        std::cout << "Found: " << *found << '\n';
    else
        std::cout << target << " not found using find()\n";

    std::cout << "Present: "
              << std::binary_search(values.begin(), values.end(), target)
              << '\n';

    // Find insertion position using lower_bound
    auto position = std::lower_bound(
        values.begin(), values.end(), target
    );

    std::cout << "Insertion index: "
              << position - values.begin() << '\n';

    // Display the value that would follow the insertion position
    if (position != values.end())
        std::cout << "Next element: " << *position << '\n';

    // Equal range for value 20
    auto range = std::equal_range(
        values.begin(), values.end(), 20
    );

    std::cout << "Matches of 20: "
              << range.second - range.first << '\n';

    return 0;
}