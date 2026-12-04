#include <bits/stdc++.h>
using namespace std;

static size_t totalSize = 0;

static vector<string> read_lines() {
    vector<string> lines;
    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        lines.push_back(line);
        totalSize += line.size();
    }
    return lines;
}

int main() {
    auto lines = read_lines();
    long long part1 = 0, part2 = 0;

    string fullLine; fullLine.reserve(totalSize);

    for (const string& line : lines) {
        for (int n = 1; n <= line.size(); ++n) {
            vector<char> ins(n, 'x');
            bool flag = true;
            for (int i = 0; i < line.size(); ++i) {
                const char c = line[i];
                if (c == '?') continue;
                if (ins[i % n] == 'x') {
                    ins[i % n] = c;
                } else if (ins[i % n] != c) {
                    flag = false;
                    break;
                }
            }

            if (flag) {
                part1 += n;
                break;
            }
        }

        // part 2
        fullLine += line;
    }

    // another lazy approach
    for (int n = 1; n <= fullLine.size(); ++n) {
        vector<char> ins(n, 'x');
        bool flag = true;
        for (int i = 0; i < fullLine.size(); ++i) {
            const char c = fullLine[i];
            if (c == '?') continue;
            if (ins[i % n] == 'x') {
                ins[i % n] = c;
            } else if (ins[i % n] != c) {
                flag = false;
                break;
            }
        }

        if (flag) {
            part2 += n;
            break;
        }
    }

    cout << part1 << "\n" << part2 << "\n";
}
