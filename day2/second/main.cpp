#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_map<char, int> prio;
    prio['r'] = 5;
    prio['v'] = 4;
    prio['b'] = 3;
    prio['g'] = 2;
    prio['y'] = 1;
    prio['o'] = 0;

    priority_queue<pair<int, char>> pq;
    
    string command; cin >> command;
    for(char c : command) pq.push({prio[c], c});

    while(!pq.empty()) {
	auto [p, c] = pq.top();
	pq.pop();

	cout << c;
    }
    cout << endl;

    return 0;
}
