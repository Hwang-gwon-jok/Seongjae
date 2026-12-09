#include <iostream>
using namespace std;

int main() {
	long long int n, total = 0;
	cin >> n;
	for(long long int i = 1; i * i <= n; i++) {
		total++;
	}
	cout << total;
}