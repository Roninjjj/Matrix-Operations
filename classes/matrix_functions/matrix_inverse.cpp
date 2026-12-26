#include <vector>
#include "./Matrix.hpp"
#include "../../free_functions/errf.hpp"
using namespace std;
Matrix Matrix::inverse()
{
    if (!is_square())
    {
        errf();
    }
    int n = rows;
    vector<vector<Complex>> work(n, vector<Complex>(2 * n, Complex(0, 0)));
    double biggest = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            work[i][j] = values[i][j];
            if (work[i][j].mod() > biggest)
                biggest = work[i][j].mod();
        }
        work[i][n + i] = Complex(1, 0);
    }
    for (int col = 0; col < n; col++)
    {
        int best = col;
        for (int i = col + 1; i < n; i++)
            if (work[i][col].mod() > work[best][col].mod())
                best = i;
        if (work[best][col].mod() <= biggest * n * 1e-6)
        {
            errf();
        }
        swap(work[col], work[best]);
        Complex pivot = work[col][col];
        for (int j = 0; j < 2 * n; j++)
            work[col][j] /= pivot;

        for (int i = 0; i < n; i++)
        {
            if (i == col)
                continue;
            Complex factor = work[i][col];
            for (int j = 0; j < 2 * n; j++)
                work[i][j] -= factor * work[col][j];
        }
    }
    vector<vector<Complex>> answer(n, vector<Complex>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            answer[i][j] = work[i][n + j];
            if (answer[i][j].get_imag() == 0 && answer[i][j].get_real() == 0)
                answer[i][j] = Complex(0, 0);
        }
    return Matrix(answer);
}
