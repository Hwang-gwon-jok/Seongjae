#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	string s;
	int t, r;
	cin >> t;
	vector<string> sv(t);
	for(int i = 0; i < t; i++) {
		cin >> r >> s;
		for(int j = 0; j < s.size(); j++) {
			for(int k = 0; k < r; k++) {
				sv[i] += s[j];
			}
		}			
	}
	for(int i = 0; i < t; i++) {
		cout << sv[i] << "\n";
	}
}