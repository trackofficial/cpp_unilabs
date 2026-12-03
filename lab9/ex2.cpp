#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int** createMatrix(int n, int m) {
    int** a = new int*[n];
    for (int i = 0; i < n; i++) {
        a[i] = new int[m];
    }
    return a;
}

void freeMatrix(int** a, int n) {
    for (int i = 0; i < n; i++) {
        delete[] a[i];
    }
    delete[] a;
}

void fillRandom(int** a, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            a[i][j] = rand() % 90 + 10;
        }
    }
}

void printMatrix(int** a, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

void shiftDown(int** a, int n, int m) {
    int* last = new int[m];

    for (int j = 0; j < m; j++) {
        last[j] = a[n - 1][j];
    }

    for (int i = n - 1; i > 0; i--) {
        for (int j = 0; j < m; j++) {
            a[i][j] = a[i - 1][j];
        }
    }

    for (int j = 0; j < m; j++) {
        a[0][j] = last[j];
    }

    delete[] last;
}

int main() {
    srand(time(0));

    int n, m;
    cout << "Введите N и M: ";
    cin >> n >> m;

    if (n <= 0 || m <= 0) {
        cout << "err: размер не подходит" << endl;
        return 1;
    }

    int** a = createMatrix(n, m);

    fillRandom(a, n, m);

    cout << "Исходный массив:" << endl;
    printMatrix(a, n, m);

    shiftDown(a, n, m);

    cout << "После сдвига вниз:" << endl;
    printMatrix(a, n, m);

    freeMatrix(a, n);
    return 0;
}