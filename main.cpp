#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

static long hsum(const string &s) {

    long result = 0;
    for (unsigned char i : s) {
        result += i;
    }
    return result;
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
            before.clear();
            long n;
            in >> n;

            for (const string &key : keys) {
                long hash = hsum(key);
                before.push_back(hash % n);
                cout << key << ": " << hash % n << endl;
            }
        } else if (cmd == "AFTER") {
            long n;
            in >> n;
            long moved = 0;
            // TODO: print every key's new bucket, then moved=<how many differ from `before`>
            for (int i = 0; i < keys.size(); i++) {
                long currHash = hsum(keys[i]);
                long routedAt = currHash % n;

                cout << keys[i] << ": " << routedAt << endl;

                if (routedAt != before[i])
                    moved += 1;
            }

            cout << "moved=" << moved << endl;
        }
    }
    return 0;
}
