#include <bits/stdc++.h>
#include <climits>
#include <vector>

using namespace std;
int main() {
    vector<vector<int>> adj(2026);
    vector<int> g(2026);
    vector<bool> exist(2026);

    string line;
    while(getline(cin, line)) {
	for(char &c : line) {
	    if(c == ',' || c == '-') c = ' ';
	}

	stringstream ss(line);

	int u; ss >> u;
	u--;

	exist[u] = true;

	int v;
	while(ss >> v) {
	    v--;

	    exist[v] = true;

	    g[v]++;
	    g[u]++;
	    adj[u].push_back(v);
	    adj[v].push_back(u);
	}
    }

    queue<int> q;
    for(int u = 0; u < 2026; u++) {
	if(exist[u] && g[u] == 2) {
	    q.push(u);	
	    break;
	}
    }

    int initVertex = q.front();

    vector<int> vertex;
    vector<int> path(2026);
    vector<bool> visited1(2026);
    path[initVertex] = initVertex;
    while(!q.empty() && vertex.size() < 2) {
	int u = q.front();
	q.pop();

	if(visited1[u]) continue;

	visited1[u] = true;

	for(int v : adj[u]) {
	    if(visited1[v]) continue;
	    if(g[v] == 2) vertex.push_back(v);
	    path[v] = u;
	    q.push(v);
	}
    }

    vector<int> col(2026, -1), row(2026, -1);

    queue<int> qRow, qCol;
    vector<bool> rVisited(2026), cVisited(2026);

    int n1 = vertex[0];
    while(n1 != path[n1]) {
	row[n1] = 0; 
	qRow.push(n1);
	n1 = path[n1];
    }
    qRow.push(initVertex);
    row[initVertex] = 0;

    int n2 = vertex[1];
    while(n2 != path[n2]) {
	col[n2] = 0;
	qCol.push(n2);
	n2 = path[n2];
    }
    qCol.push(initVertex);
    col[initVertex] = 0;

    while(!qRow.empty()) {
	int u = qRow.front();
	qRow.pop();

	rVisited[u] = true;

	for(int v : adj[u]) {
	    if(rVisited[v] || row[v] != -1) continue;
	    row[v] = row[u] + 1;
	    qRow.push(v);
	}
    }

    while(!qCol.empty()) {
	int u = qCol.front();
	qCol.pop();

	cVisited[u] = true;

	for(int v : adj[u]) {
	    if(cVisited[v] || col[v] != -1) continue;
	    col[v] = col[u] + 1;
	    qCol.push(v);
	}
    }

    vector<pair<int, int>> coordID(2026);
    coordID[0] = {47,30};
    coordID[1] = {29,59};
    coordID[2] = {56,35};

    vector<bool> visited(2026);
    queue<int> qCoord;
    qCoord.push(0);
    int counter = 0;

    while(!qCoord.empty()) {
	int u = qCoord.front();
	qCoord.pop();

	visited[u] = true;

	for(int v : adj[u]) {
    	    if(visited[v] || coordID[v].first != 0 && coordID[v].second != 0) continue;

	    if(col[u] < col[v]) 
		coordID[v] = {coordID[u].first, coordID[u].second + 1};
    	    if(col[u] > col[v]) 
		coordID[v] = {coordID[u].first, coordID[u].second - 1};
	    if(row[u] < row[v]) 
		coordID[v] = {coordID[u].first - 1, coordID[u].second};
	    if(row[u] > row[v]) 
		coordID[v] = {coordID[u].first + 1, coordID[u].second};

	    qCoord.push(v);
	}
    }


    cout << coordID[2025].first << "," << coordID[2025].second << endl;

    cout << coordID[1].first << " " << coordID[1].second << endl; 
    for(int v : adj[1]) {
	cout << coordID[v].first << " " << coordID[v].second << endl;
    }

    return 0;
}

