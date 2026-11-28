
#include <bits/stdc++.h>
using namespace std;

class state {
public:
    int currpage;
    vector<string> el;

    state() {
        currpage = -1;
    }

    state(string val) {
        el.push_back(val);
        currpage = 0;
    }

    void addpage(string page) {
        el.resize(currpage + 1);
        el.push_back(page);
        currpage++;
    }

    void back(int k) {
        if (currpage != -1) {
            currpage = max(0, currpage - k);
        }
    }

    void forward(int k) {
        if (currpage != -1) {
            currpage = min((int)el.size() - 1, currpage + k);
        }
    }
};

int main() {
    int nt;
    cin >> nt;

    unordered_map<int, state> mp;
    stack<pair<int, state>> closed;

    int currid = 1;
    int nextid = 1;

    mp[currid] = state();

    while (nt--) {
        string str;
        getline(cin >> ws, str);

        string str1, str2;
        stringstream ss(str);

        ss >> str1;

        if (str1 == "VISIT") {
            ss >> str2;

            if (currid == -1) {
                nextid++;
                currid = nextid;
                mp[currid] = state();
            }

            if (mp.count(currid)) {
                mp[currid].addpage(str2);
            }
        }

        else if (str1 == "BACK") {
            int k;
            ss >> k;

            if (mp.count(currid)) {
                mp[currid].back(k);
            }
        }

        else if (str1 == "FORWARD") {
            int k;
            ss >> k;

            if (mp.count(currid)) {
                mp[currid].forward(k);
            }
        }

        else if (str1 == "NEW") {
            nextid++;
            currid = nextid;
            mp[currid] = state();
        }

        else if (str1 == "SWITCH") {
            int id;
            ss >> id;

            if (mp.count(id)) {
                currid = id;
            }
        }

        else if (str1 == "CLOSE") {
            if (mp.count(currid)) {
                closed.push({currid, mp[currid]});
                mp.erase(currid);

                if (mp.empty()) {
                    currid = -1;
                }
                else {
                    currid = INT_MAX;

                    for (auto &it : mp) {
                        currid = min(currid, it.first);
                    }
                }
            }
        }

        else if (str1 == "RESTORE") {
            if (!closed.empty()) {
                auto p = closed.top();
                closed.pop();

                currid = p.first;
                mp[currid] = p.second;
            }
        }
    }

    if (mp.empty()) {
        cout << "EMPTY\n";
    }
    else {
        vector<int> ids;

        for (auto &it : mp) {
            ids.push_back(it.first);
        }

        sort(ids.begin(), ids.end());

        cout << mp.size() << " " << currid << "\n";

        for (int id : ids) {
            cout << id << " ";
        }

        cout << "\n";
    }

    return 0;
}
