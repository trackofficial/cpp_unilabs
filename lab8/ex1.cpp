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

    int K;
    cout << "Введите K: ";
    cin >> K;

    double sum = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (i + j == K) {
                sum = sum + A[i][j];
            }
        }
    }

    cout << "Сумма элементов с i + j == " << K << ": " << sum << endl;

    return 0;
}