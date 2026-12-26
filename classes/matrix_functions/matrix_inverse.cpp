#include <iostream>
#include <cstdlib>
#include <cmath>
#include <vector>
#include "./Matrix.hpp"
using namespace std;
Matrix Matrix::inverse()
{
    if (!is_square())
    {
        cout << "ERROR";
        exit(0);
    }
    int n = rows;
    vector<vector<double>> work(n, vector<double>(2 * n, 0));
    double biggest = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            work[i][j] = values[i][j];
            if (fabs(work[i][j]) > biggest)
                biggest = fabs(work[i][j]);
        }
        work[i][n + i] = 1;
    }
    for (int col = 0; col < n; col++)
    {
        int best = col;
        for (int i = col + 1; i < n; i++)
            if (fabs(work[i][col]) > fabs(work[best][col]))
                best = i;
        if (fabs(work[best][col]) <= biggest * n * 1e-6)
        {
            cout << "ERROR";
            exit(0);
        }
        swap(work[col], work[best]);
        double pivot = work[col][col];
        for (int j = 0; j < 2 * n; j++)
            work[col][j] /= pivot;

        for (int i = 0; i < n; i++)
        {
            if (i == col)
                continue;
            double factor = work[i][col];
            for (int j = 0; j < 2 * n; j++)
                work[i][j] -= factor * work[col][j];
        }
    }
    vector<vector<float>> answer(n, vector<float>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            answer[i][j] = work[i][n + j];
            if (answer[i][j] == 0)
                answer[i][j] = 0;
        }
    return Matrix(answer);
}
