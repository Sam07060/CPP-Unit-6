#include <algorithm>
#include <string>
#include <vector>
#include <iostream>

struct Student {
    int id;
    std::string name;
    int marks;
};

int main() {
    std::vector<Student> students{
        {102, "Neha", 90},
        {101, "Amit", 90},
        {103, "Ravi", 80},
        {104, "Priya", 30}
    };

    // Sort by marks (descending), then ID (ascending)
    std::sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return a.marks != b.marks
                ? a.marks > b.marks
                : a.id < b.id;
        });

    // Count passing students (35 or above)
    int passingCount = std::count_if(
        students.begin(),
        students.end(),
        [](const Student& s) {
            return s.marks >= 35;
        }
    );

    std::cout << "Student Records:\n";

    for (const auto& s : students) {
        std::cout << s.id << ' '
                  << s.name << ' '
                  << s.marks << '\n';
    }

    std::cout << "\nPassing Students: "
              << passingCount << '\n';

    return 0;
}