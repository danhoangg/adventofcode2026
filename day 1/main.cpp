#include <bits/stdc++.h>
using namespace std;

static vector<string> read_lines() {
    vector<string> lines;
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
    }
    return lines;
}

int main() {
    auto lines = read_lines();

    unordered_map<int, std::size_t> m;
    int part1 = 0, part2 = 0;
    for (auto &line : lines) {
        int n = stoi(line);
        ++m[n];
    }

    vector<pair<int, int>> v;
    v.reserve(m.size());
    for (auto& [k, c] : m) {
        v.emplace_back(k, c);
    }

    ranges::partial_sort(v, v.begin() + 3, [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second;
    });
    part1 = v[0].first * v[1].first * v[2].first;

    ranges::partial_sort(v, v.begin() + 3, [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second;
    });
    part2 = v[0].first * v[1].first * v[2].first;

    cout << part1 << "\n" << part2 << "\n";
}
