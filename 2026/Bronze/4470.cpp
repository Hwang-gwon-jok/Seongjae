#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
	cin >> n;
	cin.ignore();
	vector<string> v(n);
	for(int i = 0; i < n; i++) {
		getline(cin, v[i]);
		v[i] = to_string(i + 1) + ". " + v[i];
	}
	for(int i = 0; i < n; i++) {
		cout << v[i] << '\n';
	}
}