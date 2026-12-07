#include <algorithm>
#include <iterator>
#include <numeric>
#include <vector>
#include <iostream>

int main() {
    std::vector<int> marks{35, 80, 25, 60, 90, 30, 75};
    std::vector<int> passing;

    // Copy only passing marks (35 and above)
    std::copy_if(
        marks.begin(),
        marks.end(),
        std::back_inserter(passing),
        [](int n) {
            return n >= 35;
        }
    );

    // Display passing marks
    std::cout << "Passing Marks: ";

    for (int n : passing)
        std::cout << n << ' ';

    std::cout << '\n';

    // Calculate total marks and mean
    if (!passing.empty()) {
        int total = std::accumulate(
            passing.begin(), passing.end(), 0
        );

        double mean = static_cast<double>(total) / passing.size();

        std::cout << "Total: " << total << '\n';
        std::cout << "Number of passing students: "
                  << passing.size() << '\n';
        std::cout << "Mean: " << mean << '\n';
    }
    else {
        std::cout << "No passing marks available.\n";
        std::cout << "Mean cannot be calculated.\n";
    }

    return 0;
}