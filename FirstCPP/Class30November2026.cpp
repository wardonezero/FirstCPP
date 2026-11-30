#include <iostream>
#include <vector>

using namespace std;

int main() {
	int a[4][4] = { {1,2,3,4},
					{5,6,7,8},
					{9,0,1,2},
					{3,4,5,6} };
	int n = size(a);
	int m = size(a[0]);

	//cout << n << '\n';

	for (int i = 0; i < n; ++i)
		for (int j = i; j == i; ++j)
			cout << "a[" << i << "][" << j << "] = " << a[i][j] << '\n';

	cout << endl;

	for (int i = 0; i < n; ++i)
		cout << "a[" << i << "][" << i << "] = " << a[i][i] << '\n';

	cout << endl;

	for (int i = 0; i < n; ++i) {

		for (int j = 0; j < m; ++j)
			if (i + j == m - 1)
				cout << "a[" << i << "][" << j << "] = " << a[i][j] << '\n';
	}

	cout << endl;

	for (int i = 0; i < n; ++i)
		cout << "a[" << i << "][" << n - 1 - i << "] = " << a[i][n - 1 - i] << '\n';

	cout << endl;
}