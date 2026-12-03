#include <iostream>
using namespace std;

int binarySearch(double arr[], int count, double key) {
    int l = 0;
    int u = count - 1;
    while (l <= u) {
        int m = (l + u) / 2;
        if (arr[m] == key) return m;
        if (arr[m] < key) l = m + 1;
        if (arr[m] > key) u = m - 1;
    }

    return -1;
}

void QsortUp(double *A, int l, int r) {
    if (l >= r) {
        return;
    }
    int i, j;
    bool m;
    for (i = l, j = r, m = true; i < j; m ? j-- : i++) {
        if (A[i] > A[j]) {
            double temp = A[i];
            A[i] = A[j];
            A[j] = temp;
            m = !m;
        }
    }
    QsortUp(A, l, i - 1);
    QsortUp(A, i + 1, r);
}

int main() {
    int N;
    cout << "Ввод N: ";
    cin >> N;

    if (N <= 0) {
        cout << "err: размер не подходит" << endl;
        return 1;
    }

    double a[N];

    cout << "Введите " << N << " чисел в порядке возрастания: ";
    for (int i = 0; i < N; i++) {
        cin >> a[i];
    }
    QsortUp(a, 0, N-1);
    double x;
    cout << "Введите число для поиска: ";
    cin >> x;

    int index = binarySearch(a, N, x);

    if (index != -1) {
        cout << "Массив содержит число " << x << ", индекс = " << index << endl;
    } else {
        cout << "Массив не содержит число " << x << endl;
    }

    return 0;
}