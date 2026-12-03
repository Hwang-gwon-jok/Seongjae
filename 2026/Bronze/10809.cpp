#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	string s;
	vector<int> alphabet(26, -1);
	cin >> s;
	for(int i = 0; i < s.size(); i++) {
		if(alphabet[s[i] - 97] != -1) {
			continue;
		}
		alphabet[s[i] - 97] = i;
	}
	for(int i = 0; i < 26; i++) {
		cout << alphabet[i] << " ";
	}
}