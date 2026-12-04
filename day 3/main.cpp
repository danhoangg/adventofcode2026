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
    auto grid = read_lines();
    long long part1 = 0, part2 = 0;

    const size_t rows = grid.size(), cols = grid[0].size();

    vector<pair<int, int>> trees;

    // part1: for each col, keep vector of previous trees, then at each next tree, check if it makes square
    for (int r = 0; r < rows; ++r) {
        vector<int> a;
        for (int c = 0; c < cols; ++c) {
            if (grid[r][c] == '#') {
                for (const int i : a) {
                    int n = c - i;
                    if (r - n >= 0 && grid[r - n][c] == '#' && grid[r - n][i] == '#') ++part1;
                }
                a.push_back(c);

                trees.emplace_back(r, c);
            }
        }
    }

    for (auto& [ax, ay] : trees) {
        for (auto& [bx, by] : trees) {
            // unintelligible
            if (ax == bx && ay == by) continue;
            int dx = bx - ax, dy = by - ay;
            int cx = ax - dy, cy = ay + dx;
            int cx1 = bx - dy, cy1 = by + dx;
            if (cx >= 0 && cx < rows && cy >= 0 && cy < cols && grid[cx][cy] == '#'
                && cx1 >= 0 && cx1 < rows && cy1 >= 0 && cy1 < cols && grid[cx1][cy1] == '#') ++part2;
        }
    }

    part2 /= 4;

    cout << part1 << "\n" << part2 << "\n";
}
