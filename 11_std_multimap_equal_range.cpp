#include <map>
#include <string>
#include <iostream>

int main() {
    std::multimap<std::string, std::string> enrollment;

    // Add course registrations
    enrollment.emplace("CPP", "Amit");
    enrollment.emplace("CPP", "Neha");
    enrollment.emplace("AI", "Ravi");

    // Search for CPP
    std::cout << "CPP Registrations:\n";

    auto range = enrollment.equal_range("CPP");

    for (auto it = range.first; it != range.second; ++it)
        std::cout << it->second << '\n';

    // Search for a course with no registrations
    std::cout << "\nJava Registrations:\n";

    auto emptyRange = enrollment.equal_range("Java");

    int count = 0;

    for (auto it = emptyRange.first; it != emptyRange.second; ++it) {
        std::cout << it->second << '\n';
        count++;
    }

    std::cout << "Number of Java registrations: " << count << '\n';

    if (emptyRange.first == emptyRange.second)
        std::cout << "No registrations found. Loop executed zero times.\n";

    return 0;
}