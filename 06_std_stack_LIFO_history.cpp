#include <stack>
#include <iostream>
#include <string>

int main() {
    std::stack<std::string> history;

    // Perform three operations
    history.push("Type Text");
    history.push("Change Font");
    history.push("Delete Text");

    std::cout << "Undo Operations:\n";

    // Undo operations in reverse order
    while (!history.empty()) {
        std::cout << "Undo: " << history.top() << '\n';
        history.pop();
    }

    return 0;
}