#include <bits/stdc++.h>
#include <string>
#include <vector>

using namespace std;

typedef unsigned long long ull;
typedef long long ll;

ll computeResult(const string &command, ll number) {
    if(command.size() == 0) return number;

    stringstream ss(command);

    int op;
    ss >> op;
    
    if(op == 0) {
	int n;
	ss >> n;
	if(number == 0) {
	    number = n;
	} else {
	    number = (number * 10) + n; 
	}
    } else if(op == 1) {
	int n;
	ss >> n; 
	number *= n;
    } else if(op == 2) {
	int n;
	ss >> n;
	number /= n;
    } else if(op == 3) {
	char a, b;
	ss >> a >> b;

	string number_str = to_string(number);

	set<char> s(number_str.begin(), number_str.end());
	if(s.count(a) != 0) {
	    for(char &c : number_str) {
	        if(c == a) c = b;
	    }

	   number = stoll(number_str);
	}
    } else if(op == 4) {
	string octal_rep;

	while(number != 0) {
	    octal_rep.push_back((number % 8) + '0');
	    number /= 8;
	}

	reverse(octal_rep.begin(), octal_rep.end());
	if(octal_rep.size() != 0)
	    number = stoll(octal_rep);
    } else if(op == 5) {
	int d = number % 10;
	number -= d;
	number /= 10;
    }

    return number;
}

ll computeCommands(const vector<string> &commands) {
    ll ans = 0;

    for(const string cmd : commands) {
	ans = computeResult(cmd, ans);
    }

    return ans;
}

void dfs(int index, int limit, const vector<string> &commands, vector<string> &curr, vector<vector<string>> &result) {
    if(index == limit) {
	result.push_back(curr);
	return;
    }

    for(string cmd : commands) {
	curr.push_back(cmd);
	dfs(index + 1, limit, commands, curr, result);
	curr.pop_back();
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string> commands;

    string line;
    while(getline(cin, line)) {
	commands.push_back(line);
    }

    vector<string> curr;
    vector<vector<string>> result;
    dfs(0, 3, commands, curr, result);
    vector<string> curr1;
    dfs(0, 2, commands, curr1, result);
    vector<string> curr2;
    dfs(0, 1, commands, curr2, result);

    set<ll> ans_res;
    for(auto v : result) {
	ans_res.insert(computeCommands(v));
    }

    ll ans = 0;
    for(ll a : ans_res) {
	ans += a;
    }

    cout << ans << endl;

    return 0;
}
