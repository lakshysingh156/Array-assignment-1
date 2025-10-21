//Student ID: 1024030975
//Lakshay Singh
//Assignment Question 4 Solution

//  4.  Implement the logic to
//  a. Reverse the elements of an array
#include <iostream>
using namespace std;

int main() {
    int n, arr[100];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    return 0;}

//b. Find the matrix multiplication

#include <iostream>
using namespace std;
int main() {
    int r1, c1, r2, c2;

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;
    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    if (c1 != r2) {
        return 0;
    }

    int A[10][10], B[10][10], C[10][10] = {0};

    cout << "Enter elements of first matrix\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter elements of second matrix \n";
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> B[i][j];
        }
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    cout << "Resultant matrix\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}


// c.Find Transpose of a matrix
#include <iostream>
using namespace std;

int main() {
    int a[10][10], t[10][10], r, c;
    cin >> r >> c;
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) cin >> a[i][j];
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) t[j][i] = a[i][j];
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) cout << t[i][j] << " ";
        cout << "\n  ";
    }
    return 0;
}