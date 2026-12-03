#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введите n: ";
    cin >> n;

    if (n <= 0) {
        cout << "err: размер не подходит" << endl;
        return 1;
    }

    int A[n][n];

    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = n - 1;

    int value = 2;

    while (top <= bottom && left <= right) {

        for (int j = left; j <= right; j++) {
            A[top][j] = value;
            value = value + 2;
        }
        top++;

        for (int i = top; i <= bottom; i++) {
            A[i][right] = value;
            value = value + 2;
        }
        right--;

        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                A[bottom][j] = value;
                value = value + 2;
            }
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                A[i][left] = value;
                value = value + 2;
            }
            left++;
        }
    }

    cout << "Результат:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}