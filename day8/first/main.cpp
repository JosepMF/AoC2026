#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string seed; cin >> seed;
    int start; cin >> start;
    int lenght; cin >> lenght;

    for(int i = 0; i < seed.size(); i++) {
	if(seed.size() > start + lenght) break;

	string ended;
	for(int j = i; j < 2 * i + 1; j++) {
	    ended.push_back(seed[j]);
	}
	reverse(ended.begin(), ended.end());
	seed.append(ended);
    }

    for(int i = start - 1; i < start - 1 + lenght; i++) {
	cout << seed[i];
    }
    cout << endl;

    return 0;
}
