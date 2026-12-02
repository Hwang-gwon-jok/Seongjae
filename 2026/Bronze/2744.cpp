#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
	string word;
	cin >> word;
	for(int i = 0; i < word.size(); i++) {
		if(isupper(word[i])) {
			word[i] += 32;
		} else if(islower(word[i])) {
			word[i] -= 32;
		}
	}
	cout << word;
}