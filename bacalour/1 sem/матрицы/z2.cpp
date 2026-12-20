#include <iostream>
#include <clocale>
using namespace std;

int main()
{
	setlocale(LC_ALL, "RU");
	const int n = 100;
	int matr[n][n];
	int k;
	cout << "Введите нечетный размер матрицы: ";
	cin >> k;
	int m = k / 2;
	for (int i = 0; i < k; i++)
	{
		for (int j = 0; j < k; j++)
		{
			matr[i][j] = 0;
		}
	}
	for (int i = 0; i <= m; i++) {
		matr[i][m - i] = 1;
		matr[i][m + i] = 1;
		matr[k - 1 - i][m - i] = 1;
		matr[k - 1 - i][m + i] = 1;
	}


	cout << endl << "Полученная матрица" << endl;
	for (int i = 0; i < k; i++) {
		for (int j = 0; j < k; j++) {
			cout << matr[i][j] << " ";
		}
		cout << endl;
	}

	return 0;
}