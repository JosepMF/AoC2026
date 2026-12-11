#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;

bool isCorrect(const vector<set<int>> &pos) {
    for(set<int> v : pos) {
	if(v.size() > 1) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll totalAns = 0;

    string line;
    while(getline(cin, line)) {
	set<char> s;
	for(char c : line) {
	    if(c == '?') continue;
	    s.insert(c);
	}
	int ans = s.size();

	while(1) {
	    vector<set<int>> pos(ans);
	    for(int i = 0; i < line.size(); i++) {
		if(line[i] == '?') continue;
		pos[i % ans].insert(line[i]);
	    }


	    if(isCorrect(pos)) {
		break;
	    } else {
		ans++;
	    }
	}

	totalAns += (ans != 0 ? ans : 1);
    }

    cout << totalAns << endl;

    return 0;
}
