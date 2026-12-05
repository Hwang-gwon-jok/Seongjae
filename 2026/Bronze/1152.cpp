#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	string s;
	int count = 0;
	getline(cin, s);
	if(s[0] == ' ') {
		count--;
	}
	if(s[s.size() - 1] == ' ') {
		count--;
	}
	for(int i = 0; i < s.size(); i++) {
		if(s[i] == ' ') {
			count++;	
		}
	}
	count++;
	cout << count;
}