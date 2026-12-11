#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string> grid;
    string line;

    while(getline(cin, line)) {
	grid.push_back(line);
    }

    int n = grid.size();
    int m = grid[0].size();

    ll ans = 0;

    for(int i = 0; i < n; i++) {
	for(int j = 0; j < m; j++) {
	    if(grid[i][j] == '.') continue;

	    for(int a = i + 1; a < n; a++) {
		for(int b = j; b < m; b++) {
		    if(grid[a][b] == '#') {
			pair<int, int> dr = {a - i, b - j};
			pair<int, int> nr = {-dr.second, dr.first};
			
			if(nr.first + i >= 0 && nr.first + i < n && nr.second + j >= 0 && nr.second + j < m && nr.first + dr.first + i >= 0 && nr.first + dr.first + i < n && nr.second + dr.second + j >= 0 && nr.second + dr.second + j < m) {
			    if(grid[nr.first + i][nr.second + j] == '#' && grid[nr.first + dr.first + i][nr.second + dr.second + j] == '#') ans++;
			}
		    }
		}
	    }
	}
    }

    cout << ans << endl;

    return 0;
}
