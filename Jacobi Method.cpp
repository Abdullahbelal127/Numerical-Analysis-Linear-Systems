#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;

void inputMatrix(vector<vector<double>>& matrix)
{
    
    matrix[0][0] = 20;
    matrix[0][1] = 1;
    matrix[0][2] = -7;
    matrix[0][3] = 17;

    matrix[1][0] = 3;
    matrix[1][1] = 20;
    matrix[1][2] = -1;
    matrix[1][3] = -18;

    matrix[2][0] = 2;
    matrix[2][1] = -3;
    matrix[2][2] = 20;
    matrix[2][3] = 25;
}

void pivotMatrix(vector<vector<double>>& matrix)
{
    for (int i = 0; i < 3; i++)
    {
        int max_row = i;
        for (int j = i; j < 3; j++)
        {
            if (abs(matrix[j][i]) > abs(matrix[max_row][i]))
            {
                max_row = j;
            }
        }
        swap(matrix[i], matrix[max_row]);
    }
}

void checkDiagonalDominance(const vector<vector<double>>& matrix)
{

    for (int i = 0; i < 3; i++)
    {
        double diagonal_element = abs(matrix[i][i]);
        double sum_others = 0;
        for (int j = 0; j < 3; j++)
        {
            if (j != i)
            {
                sum_others += abs(matrix[i][j]);
            }
        }

        if (diagonal_element < sum_others)
        {
            cout << "\n[Warning]: Row " << i + 1 << " does not satisfy the diagonal dominance condition.\n";
            cout << "Diagonal (" << diagonal_element << ") is less than the sum of others (" << sum_others << "). Attempting to solve anyway...\n";
        }
        else
        {
            cout << "[Check]: Row " << i + 1 << " satisfies diagonal dominance successfully.\n";
        }
    }
}

void solveJacobi()
{
    vector<vector<double>> matrix(3, vector<double>(4));

    inputMatrix(matrix);
    pivotMatrix(matrix);
    checkDiagonalDominance(matrix);

    double x1 = 0, x2 = 0, x3 = 0;
    cout << "\nInitial Guess For X1 is : " << x1;
    cout << "\nInitial Guess For X2 is : " << x2;
    cout << "\nInitial Guess For X3 is : " << x3 << endl;


    int max_iter;
    cout << "\nEnter maximum iterations: ";
    cin >> max_iter;
   

    cout << "\n\n" << string(65, '=') << "\n";
    cout << left << setw(6) << "Iter" << " | "
        << setw(15) << "X1" << " | "
        << setw(15) << "X2" << " | "
        << setw(15) << "X3" << "\n";
    cout << string(65, '=') << "\n";

    cout << fixed << setprecision(6);

    for (int k = 1; k <= max_iter; k++)
    {
        double next_x1 = (matrix[0][3] - (matrix[0][1] * x2) - (matrix[0][2] * x3)) / matrix[0][0];
        double next_x2 = (matrix[1][3] - (matrix[1][0] * x1) - (matrix[1][2] * x3)) / matrix[1][1];
        double next_x3 = (matrix[2][3] - (matrix[2][0] * x1) - (matrix[2][1] * x2)) / matrix[2][2];

        cout << left << setw(6) << k << " | ";
        cout << setw(15) << next_x1 << " | ";
        cout << setw(15) << next_x2 << " | ";
        cout << setw(15) << next_x3 << "\n";

       

        x1 = next_x1;
        x2 = next_x2;
        x3 = next_x3;
    }

    cout << string(65, '=') << "\n";
    cout << "Maximum iterations reached without full convergence.\n";
    cout << "Last values:\nX1 = " << x1 << "\nX2 = " << x2 << "\nX3 = " << x3 << "\n";
}

int main()
{
    solveJacobi();

    system("pause>0");
     return 0;
}