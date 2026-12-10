#include <iostream>
using namespace std;

int main() {
	int arr[9][9];
	int max = 0, a = 0, b = 0;
	for(int i = 0; i < 9; i++) {
		for(int j = 0; j < 9; j++) {
			cin >> arr[j][i];
			if(arr[j][i] >= max) {
				max = arr[j][i];
				a = i + 1;
				b = j + 1;
			}
		}
	}
	cout << max << '\n' << a << " " << b;
}