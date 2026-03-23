//
//  main.cpp
//  df.cpp
//
//  Created by Kolobovee on 23.03.2026.
//

#include <iostream>
using namespace std;

int main()
{
    const int N = 3;
    const int M = 4;
    int A[N][M] = {
        {1, 5, 3, 2},
        {2, 1, 4, 3},
        {3, 4, 2, 1}
    };

    int K;
    cout << "Введите номер столбца (0-" << M-1 << "): ";
    cin >> K;

    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - i - 1; j++)
        {
            if (A[j][K] > A[j + 1][K])
            {
                for (int k = 0; k < M; k++)
                {
                    int temp = A[j][k];
                    A[j][k] = A[j + 1][k];
                    A[j + 1][k] = temp;
                }
            }
        }
    }

    cout << "Отсортированная матрица:\n";
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    return 0;
}
