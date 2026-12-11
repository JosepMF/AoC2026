#include <bits/stdc++.h>

using namespace std;

int main() {
    string line;

    while(getline(cin, line)) {
	for(char &c : line) {
	    if(c == ',') c = ' ';
	}

	stringstream ss(line);

	string name1, name2, name3, is, com1, coordX, coordY, com2;
	int op;

	ss >> name1;
	ss >> is;
	ss >> com1;

	if(com1 == "at") {
	    ss >> coordX >> coordY;
	    cout << 0 << " " << name1 << " " << coordX << " " << coordY;
	} else if(com1 == "between") {
	    ss >> name2 >> com2 >> name3;
	    cout << 1 << " " << name1 << " " << name2 << " " << name3;
	} else {
	    coordX = com1;
	    ss >> coordY;
	    ss >> com2;
	    ss >> name2;
	    cout << 2 << " " << name1 << " " << coordX << " " << coordY << " " << name2;
	}
	cout << endl;
    }

    return 0;
}
