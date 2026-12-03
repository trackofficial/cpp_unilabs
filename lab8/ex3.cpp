#include <iostream>
using namespace std;

int main() {
    int N, M;
    cout << "Введите N и M: ";
    cin >> N >> M;

    if (N <= 0 || M <= 0) {
        cout << "err: размер не подходит" << endl;
        return 1;
    }

    double A[N][M];

    cout << "Введите матрицу " << N << "x" << M << ":" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> A[i][j];
        }
    }

    double maxInRow[N];
    for (int i = 0; i < N; i++) {
        double mx = A[i][0];
        for (int j = 1; j < M; j++) {
            if (A[i][j] > mx) {
                mx = A[i][j];
            }
        }
        maxInRow[i] = mx;
    }

    for (int i = 0; i < N - 1; i++) {
        for (int k = 0; k < N - 1 - i; k++) {
            if (maxInRow[k] > maxInRow[k + 1]) {
                for (int j = 0; j < M; j++) {
                    double tmp = A[k][j];
                    A[k][j] = A[k + 1][j];
                    A[k + 1][j] = tmp;
                }
                double tmpMax = maxInRow[k];
                maxInRow[k] = maxInRow[k + 1];
                maxInRow[k + 1] = tmpMax;
            }
        }
    }

    cout << "Результат:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}