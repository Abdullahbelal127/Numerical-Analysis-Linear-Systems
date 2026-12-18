#include <iostream>
#include<string>
#include<iomanip>

using namespace std;

void printMat3by3(double arr[3][3], string Message)
{
    cout << Message << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << setw(3) << left << arr[i][j];
        }
        cout << endl;


    }

}

void printMat3by1(double B[3])
{
    cout << endl;
    cout << "B (Func values)" << endl;
    for (int j = 0; j < 3; j++)
    {
        cout << B[j] << endl;;
    }


}

void printTableRow(const string& name, const string& formula, double value)
{
    cout << left << setw(8) << name << setw(40) << formula
        << right << fixed << setprecision(4) << setw(15) << value << endl;
}

void func(double A[3][3], double B[3])
{
    double l21, l31, l32, u22;
    double originalA[3][3];
    for (int i = 0; i < 3; i++)
    {

        for (int j = 0; j < 3; j++)
        {
            cout << "enter A " << i + 1 << j + 1 << " ";
            cin >> A[i][j];
            originalA[i][j] = A[i][j];

        }

    }
    system("cls");

    cout << "enter matrix B\n";
    for (int i = 0; i < 3; i++)
    {

        cout << "enter B " << i + 1 << " ";
        cin >> B[i];

    }
    system("cls");
    cout << endl;
    char choise = 'y';
    while (choise == 'y') {
        printMat3by3(A, "   A   ");
        printMat3by1(B);
        short que = 0;
        short mul = 0;
        short que2 = 0;

        cout << "Enter the row number you want to multiply (pivot row): ";
        cin >> que;
        cout << "Enter the multiplier: ";
        cin >> mul;
        cout << "Enter the row number you want to add the result to: ";
        cin >> que2;


        for (int j = 0; j < 3; j++)
        {


            A[que2 - 1][j] = A[que - 1][j] * mul + A[que2 - 1][j];


        }
        system("cls");
        printMat3by3(A, "   A   ");
        cout << endl;
        cout << "are you want to do anther process ";
        cin >> choise;
    }
    system("cls");

    l21 = (originalA[1][0]) / (originalA[0][0]);
    l31 = (originalA[2][0]) / (originalA[0][0]);
    u22 = originalA[1][1] - l21 * originalA[0][1];
    l32 = (originalA[2][1] - l31 * originalA[0][1]) / u22;

    double LMat[3][3] =
    { { 1,0,0 },
    { 0,1,0 },
    { 0,0,1 }
    };
    LMat[1][0] = l21;
    LMat[2][0] = l31;
    LMat[2][1] = l32;
    printMat3by3(LMat, "   L   ");

    //A after process = U Mat
    printMat3by3(A, "   U   ");

    cout << endl << endl << endl;
    double y1, y2, y3;

    y1 = B[0];
    y2 = B[1] - l21 * y1;
    y3 = B[2] - l31 * y1 - l32 * y2;


    double x1, x2, x3;

    x3 = y3 / (A[2][2]);
    x2 = (y2 - A[1][2] * x3) / A[1][1];
    x1 = (y1 - A[0][1] * x2 - A[0][2] * x3) / A[0][0];

    cout << "\n\n\t\t\t========== L, Y, X TABLE ==========\n";
    cout << left << setw(8) << "Name" << setw(40) << "Formula"
        << right << setw(15) << "Value" << endl;
    cout << string(63, '-') << endl;

    printTableRow("l21", "a21 / a11", l21);
    printTableRow("l31", "a31 / a11", l31);
    printTableRow("l32", "(a32 - l31*u12) / u22", l32);
    cout << string(63, '-') << endl;

    printTableRow("y1", "b1", y1);
    printTableRow("y2", "b2 - l21*y1", y2);
    printTableRow("y3", "b3 - l31*y1 - l32*y2", y3);
    cout << string(63, '-') << endl;

    printTableRow("x3", "y3 / u33", x3);
    printTableRow("x2", "(y2 - u23*x3) / u22", x2);
    printTableRow("x1", "(y1 - u12*x2 - u13*x3) / u11", x1);
    cout << string(63, '-') << endl;

}

int main()
{
    double arr[3][3];
    double B[3];
    func(arr, B);

}