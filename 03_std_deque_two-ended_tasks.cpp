#include <deque>
#include <iostream>
using namespace std;

int main() {
    deque<int> tasks;

    // Add normal tasks at the back
    tasks.push_back(101);
    tasks.push_back(102);

    // Add urgent task at the front
    tasks.push_front(100);

    cout << "Task execution order: ";

    // Process tasks from the front
    while (!tasks.empty()) {
        cout << tasks.front() << ' ';
        tasks.pop_front();
    }

    cout << '\n';

    return 0;
}