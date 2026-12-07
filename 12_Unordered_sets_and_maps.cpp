#include <unordered_set>
#include <unordered_map>
#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>

int main() {
    std::unordered_set<int> ids{1, 2, 2};
    std::unordered_multiset<int> visits{1, 2, 2};

    std::unordered_map<std::string, int> frequency;

    for (const std::string word : {"cpp", "stl", "cpp"})
        ++frequency[word];

    std::unordered_multimap<int, std::string> courses{
        {1, "CPP"}, {1, "AI"}
    };

    std::cout << "Unique: " << ids.size() << '\n';
    std::cout << "Visits: " << visits.count(2) << '\n';
    std::cout << "cpp: " << frequency.at("cpp") << '\n';
    std::cout << "Courses: " << courses.count(1) << '\n';

    // Copy frequency pairs into a vector
    std::vector<std::pair<std::string, int>> report(
        frequency.begin(), frequency.end()
    );

    // Sort alphabetically by word
    std::sort(report.begin(), report.end());

    // Display deterministic frequency report
    std::cout << "\nFrequency Report:\n";

    for (const auto& entry : report) {
        std::cout << entry.first << " : "
                  << entry.second << '\n';
    }

    return 0;
}