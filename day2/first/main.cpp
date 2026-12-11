#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_map<char, vector<int>> dist;
    char key[] = {'r','o','y','g','b','v'};
    int pos[] = {0,1,2,3,4,5};

    int k = 0;
    for(int i = 0; i < 6; i++) {
	for(int j = 0; j < 6; j++) {
	    dist[key[i]].push_back((6 + k - j) % 6);
	}
	k++;
    }

    string command; cin >> command;

    int curr_pos = 0;
    ll ans = 0;
    for(char c : command) {
	if(dist[c][curr_pos] == 0) {
	    ans += 6;
	} else {
	    ans += dist[c][curr_pos];
	    curr_pos = (curr_pos + dist[c][curr_pos]) % 6;
	}
    }

    cout << ans << endl;

    return 0;
}
