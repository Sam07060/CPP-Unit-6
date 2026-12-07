#include <map>
#include <string>
#include <iostream>

int main() {
    std::map<int, std::string> names{
        {102, "Neha"},
        {101, "Amit"}
    };

    // Find an existing ID
    auto found = names.find(101);

    if (found != names.end())
        std::cout << "Original name: " << found->second << '\n';

    // Replace the existing name
    names.insert_or_assign(101, "Rahul");

    std::cout << "Updated name: " << names.at(101) << '\n';

    // Search for a missing ID
    std::cout << "Missing: "
              << (names.find(999) == names.end()) << '\n';

    std::cout << "Size: " << names.size() << '\n';

    return 0;
}