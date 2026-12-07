#include <array>
#include <numeric>
#include <algorithm>
#include <iostream>

int main() {
    std::array<double, 7> temperatures{25.5, 27.0, 26.5, 28.0, 29.5, 30.0, 27.5};

    std::cout << "Mean Temperature: "
              << std::accumulate(temperatures.begin(), temperatures.end(), 0.0)
                 / temperatures.size() << '\n';

    std::cout << "Maximum Temperature: "
              << *std::max_element(temperatures.begin(), temperatures.end())
              << '\n';
}