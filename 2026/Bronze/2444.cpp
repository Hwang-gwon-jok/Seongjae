#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	for(int i = 1; i <= n; i++) {
		for(int j = n - i; j > 0; j--) {
			cout << " ";
		}
		for(int l = 0; l < i + (i - 1); l++) {
			cout << "*";
		}
		cout << '\n';
	}
	for(int i = 1; i <= n - 1; i++) {
		for(int j = 0; j < i; j++) {
			cout << " ";
		}
		for(int l = 0; l < (n * 2 - 1) - (i * 2); l++) {
			cout << "*";
		}
		cout << '\n';
	}
}