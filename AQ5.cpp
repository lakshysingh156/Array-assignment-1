//Student ID: 1024030975
//Lakshay Singh
//Assignment Question 5 Solution
//5.Write a program to find sum of every row and every column in a two-dimensional 
//  array

#include <iostream>
using namespace std;

int main() {
    int a[100][100], row, col;
    cin >> row >> col;
    for (int i = 0; i < row; i++) for (int j = 0; j < col; j++) cin >> a[i][j];
    for (int i = 0; i < row; i++) {
        int sum = 0;
        for (int j = 0; j < col; j++) sum += a[i][j];
        cout << "Row " << i + 1 << ": " << sum << "\n";
    }
    for (int j = 0; j < col; j++) {
        int sum = 0;
        for (int i = 0; i < row; i++) sum += a[i][j];
        cout << "Column " << j + 1 << ": " << sum << "\n";
    }
    return 0;
}