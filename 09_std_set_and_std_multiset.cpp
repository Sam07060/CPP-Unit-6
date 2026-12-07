#include <set>
#include <iostream>

int main() {
    std::set<int> ids{3, 1, 3, 2};

    std::cout << "Set elements: ";
    for (int n : ids)
        std::cout << n << ' ';
    std::cout << '\n';

    std::multiset<int> visits{3, 1, 3, 2};

    std::cout << "\nInitial count of 3: "
              << visits.count(3) << '\n';

    // Form 1: Erase using iterator (removes one occurrence)
    auto it = visits.find(3);

    if (it != visits.end())
        visits.erase(it);

    std::cout << "After iterator erase: "
              << visits.count(3) << '\n';

    // Form 2: Erase using key (removes all occurrences)
    visits.erase(3);

    std::cout << "After key erase: "
              << visits.count(3) << '\n';

    return 0;
}