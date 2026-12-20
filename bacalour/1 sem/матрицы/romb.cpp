#include <iostream>
#include <clocale>
using namespace std;

int main()
{
    setlocale(LC_ALL, "RU");
    const int n = 100;
    int matr[n][n];
    int k;
    cout << "Введите размер матрицы: ";
    cin >> k;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            if ((i < j) && (i + j < k - 1))
            {
                matr[i][j] = 0;
            }
            else {
                matr[i][j] = 1;
            }
        }
    }
    cout << endl << "Полученная матрица: " << endl;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
