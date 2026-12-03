#include <iostream>
using namespace std;

double** createMatrix(int n, int m) {
    double** a = new double*[n];
    for (int i = 0; i < n; i++) {
        a[i] = new double[m];
    }
    return a;
}

void freeMatrix(double** a, int n) {
    for (int i = 0; i < n; i++) {
        delete[] a[i];
    }
    delete[] a;
}

void inputMatrix(double** a, int n, int m) {
    cout << "Введите матрицу " << n << "x" << m << ":" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
}

void printMatrix(double** a, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

int countLocalMin(double** a, int n, int m) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            bool isMin = true;

            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    if (di == 0 && dj == 0) {
                        continue;
                    }
                    int ni = i + di;
                    int nj = j + dj;
                    if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                        if (a[ni][nj] <= a[i][j]) {
                            isMin = false;
                        }
                    }
                }
            }

            if (isMin) {
                count++;
            }
        }
    }

    return count;
}

int main() {
    int n, m;
    cout << "Введите N и M: ";
    cin >> n >> m;

    if (n <= 0 || m <= 0) {
        cout << "err: размер не подходит" << endl;
        return 1;
    }

    double** a = createMatrix(n, m);

    inputMatrix(a, n, m);

    cout << "Матрица:" << endl;
    printMatrix(a, n, m);

    int count = countLocalMin(a, n, m);
    cout << "Количество локальных минимумов: " << count << endl;

    freeMatrix(a, n);
    return 0;
}