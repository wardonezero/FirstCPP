#include <iostream>
//#include <vector>

using namespace std;

//home 431-460
int main() {
	int n = 4;

	short v[100][100];

	srand(time(0));

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			v[i][j] = rand() % 90 + 10;
			cout << v[i][j] << '\t';
		}
		cout << "\n\n\n\n";
	}


	//431
	cout << "---- 431 ----" << "\n\n";

	int C = 0;

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n - i; ++j)
		{
			if ((i + j) % 2 != 0) {
				++C;
			}
		}
	}

	cout << C << "\n\n";

	//436
	cout << "---- 436 ----" << "\n\n";

	short a = 16, b = 64;
	double S = 0;
	C = 0;

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			if (i > j and v[i][j] >= a and v[i][j] <= b) {
				S += v[i][j];
				++C;
			}
		}
	}

	cout << S / C << "\n\n";

	//449 
	cout << "---- 449 ----" << "\n\n";

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			if (i + j < n - 1 && v[i][j] % 4 == 0) {
				S += v[i][j];
			}
		}
	}

	cout << S << "\n\n";

	// max of diagonal and min of sec. diagonal
	cout << "max of diagonal and min of sec. diagonal" << "\n\n";

	short max_d = v[0][0];
	short min_sd = v[0][n - 1];

	for (int i = 0; i < n; ++i)
	{
		if (v[i][i] > max_d)
		{
			max_d = v[i][i];
		}

		if (v[i][n - 1 - i] < min_sd)
		{
			min_sd = v[i][n - 1 - i];
		}
	}

	cout << "max of diagonal: " << max_d << "\t min of sec. diagonal: " << min_sd << "\n\n";
}