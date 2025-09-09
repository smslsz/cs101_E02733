#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

bool comparesize(string& a, string& b) {
	double aa = stod(a.substr(0, a.size() - 1)) * (a.back() == 'B' ? 1000 : 1);
	double bb = stod(b.substr(0, b.size() - 1)) * (b.back() == 'B' ? 1000 : 1);
	return aa < bb;
}

int main()
{
	int tt;
	cin >> tt;
	cin.ignore();
	map<string, vector<string>> mymap;
	while (tt--) {
		string s;
		getline(cin, s);
		string name = s.substr(0, s.find('-'));
		string sizeofmodel = s.substr(s.find('-') + 1);
		//cout << name << sizeofmodel << endl;
		mymap[name].push_back(sizeofmodel);
	}
	for (auto& pair : mymap) {
		cout << pair.first << ':' << ' ';
		auto& vec = pair.second;
		sort(vec.begin(), vec.end(), comparesize);
		for (auto it = vec.begin(); it != vec.end(); it++) {
			cout << *it;
			if (next(it) != vec.end()) { cout << ',' << ' '; }
		}
		cout << endl;
	}
	return 0;
}

