#include <iostream>
#include <string>
#include <utility>
using namespace std;

int main() {
	string a, b;
	cin >> a >> b;
	swap(a[0], a[2]);
	swap(b[0], b[2]);
	if(stoi(a) > stoi(b)) {
		cout << a;
	} else {
		cout << b;
	}
}