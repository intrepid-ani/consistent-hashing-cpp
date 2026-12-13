#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

static long hsum(const string &s) {
    // TODO: the sum of the byte values of s (bytes, not characters)
    (void)s;
    return 0;
}

int main() {
    vector<string> keys;
    vector<long> before;
    string line;
    while (getline(cin, line)) {
        istringstream in(line);
        string cmd;
        if (!(in >> cmd))
            continue;
        if (cmd == "KEYS") {
            keys.clear();
            string k;
            while (in >> k)
                keys.push_back(k);
            sort(keys.begin(), keys.end());
        } else if (cmd == "BEFORE") {
            long n;
            in >> n;
            // TODO: remember each key's bucket in `before`, then print "<key>: <bucket>"
            // for every key in sorted order
            (void)n;
            (void)before;
        } else if (cmd == "AFTER") {
            long n;
            in >> n;
            // TODO: print every key's new bucket, then moved=<how many differ from `before`>
            (void)n;
        }
    }
    return 0;
}
