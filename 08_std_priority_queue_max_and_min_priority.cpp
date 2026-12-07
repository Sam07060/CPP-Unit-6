#include <queue>
#include <vector>
#include <iostream>

struct Record {
    int id;
    int priority;
};

// Custom comparator
struct RecordCompare {
    bool operator()(const Record& a, const Record& b) const {
        if (a.priority != b.priority)
            return a.priority < b.priority;

        return a.id > b.id;
    }
};

int main() {
    std::priority_queue<Record,
                        std::vector<Record>,
                        RecordCompare> records;

    records.push({103, 5});
    records.push({101, 8});
    records.push({102, 8});
    records.push({104, 3});

    std::cout << "Records in priority order:\n";

    while (!records.empty()) {
        Record r = records.top();

        std::cout << "ID: " << r.id
                  << " Priority: " << r.priority << '\n';

        records.pop();
    }

    return 0;
}