#include <bits/stdc++.h>
using namespace std;

int main() {
    string line;
    cin >> line;

    unordered_map<char, int> m = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };
    long long part1 = 0, part2 = 0;
    long long cur = 0;
    for (const char c : line) {
        if (cur < m[c]) {
            part1 += m[c] - cur;
        } else {
            part1 += 6 - cur + m[c];
        }
        cur = m[c];
    }

    // just sort and redo?
    // some lazy approach

    unordered_map<char, int> s = {
        {'r', 0},
        {'v', 1},
        {'b', 2},
        {'g', 3},
        {'y', 4},
        {'o', 5},
    };

    ranges::sort(line, [&s](const char& a, const char& b) {
        return s.at(a) < s.at(b);
    });

    cur = 0;
    for (const char c : line) {
        if (cur < m[c]) {
            part2 += m[c] - cur;
        } else {
            part2 += 6 - cur + m[c];
        }
        cur = m[c];
    }

    cout << part1 << "\n" << part2 << "\n";
}
