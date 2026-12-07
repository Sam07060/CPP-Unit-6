#include <forward_list>
#include <iostream>
#include <iterator>

int main() {
    std::forward_list<int> values{2, 3};

    values.insert_after(values.before_begin(), 1);

    values.erase_after(values.begin());

    // Count elements using std::distance()
    int count = std::distance(values.begin(), values.end());

    std::cout << "Elements: ";

    for (int n : values)
        std::cout << n << ' ';

    std::cout << "\nNumber of elements: " << count << '\n';

    return 0;
}