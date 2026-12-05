#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

void InitArray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            arr[i][j] = rand() % 100;
}

void ShowArray(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << setw(5) << arr[i][j];
        cout << endl;
    }
    cout << endl;
}

// Завдання 4
int** AddColStart(int** arr, int rows, int& cols)
{
    int** temp = new int* [rows];
    for (int i = 0; i < rows; i++)
        temp[i] = new int[cols + 1];
    for (int i = 0; i < rows; i++)
        for (int j = cols; j > 0; j--)
            temp[i][j] = arr[i][j - 1];
    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;
    for (int i = 0; i < rows; i++)
        temp[i][0] = 5;
    cols++;
    return temp;
}

// Завдання 5
int** AddColByPosition(int** arr, int rows, int& cols, int pos)
{
    int** temp = new int* [rows];
    for (int i = 0; i < rows; i++)
        temp[i] = new int[cols + 1];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < pos; j++)
            temp[i][j] = arr[i][j];
        for (int j = pos; j < cols; j++)
            temp[i][j + 1] = arr[i][j];
    }
    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;
    for (int i = 0; i < rows; i++)
        temp[i][pos] = 5;
    cols++;
    return temp;
}

// Завдання 6
int** DeleteColByPosition(int** arr, int rows, int& cols, int pos)
{
    if (pos < 0 || pos >= cols)
        return arr;
    int** temp = new int* [rows];
    for (int i = 0; i < rows; i++)
        temp[i] = new int[cols - 1];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < pos; j++)
            temp[i][j] = arr[i][j];
        for (int j = pos + 1; j < cols; j++)
            temp[i][j - 1] = arr[i][j];
    }
    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;
    cols--;
    return temp;
}

int main()
{
    int rows = 5;
    int cols = 6;

    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++)
        arr[i] = new int[cols];

    InitArray(arr, rows, cols);
    ShowArray(arr, rows, cols);

    arr = AddColStart(arr, rows, cols);
    ShowArray(arr, rows, cols);

    arr = AddColByPosition(arr, rows, cols, 3);
    ShowArray(arr, rows, cols);

    arr = DeleteColByPosition(arr, rows, cols, 1);
    ShowArray(arr, rows, cols);

    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;

    return 0;
}
