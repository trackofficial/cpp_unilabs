#include <iostream>
using namespace std;

// Метод прямого выбора
// по возрастанию
void selectionSortUp(double a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int best = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[best]) {
                best = j;
            }
        }
        double buf = a[i];
        a[i] = a[best];
        a[best] = buf;
    }
}

// по убыванию
void selectionSortDown(double a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int best = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[best]) {
                best = j;
            }
        }
        double buf = a[i];
        a[i] = a[best];
        a[best] = buf;
    }
}

// 2. метод прямого обмена (пузырек)
// по возрастанию
void bubbleSortUp(double a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int k = 0; k < n - 1 - i; k++) {
            if (a[k] > a[k + 1]) {
                double buf = a[k];
                a[k] = a[k + 1];
                a[k + 1] = buf;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

// по убыванию
void bubbleSortDown(double a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int k = 0; k < n - 1 - i; k++) {
            if (a[k] < a[k + 1]) {
                double buf = a[k];
                a[k] = a[k + 1];
                a[k + 1] = buf;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

// 3. вставка
// по возрастанию
void insertionSortUp(double a[], int n) {
    for (int i = 1; i < n; i++) {
        double value = a[i];
        int j = i - 1;
        while (j >= 0) {
            if (a[j] > value) {
                a[j + 1] = a[j];
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = value;
    }
}

// по убыванию
void insertionSortDown(double a[], int n) {
    for (int i = 1; i < n; i++) {
        double value = a[i];
        int j = i - 1;
        while (j >= 0) {
            if (a[j] < value) {
                a[j + 1] = a[j];
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = value;
    }
}

// 4. метод шелла
// по возрастанию
void shellSortUp(double a[], int n) {
    int step = n / 2;
    while (step > 0) {
        for (int i = 0; i < n - step; i++) {
            int j = i;
            while (j >= 0) {
                if (a[j] > a[j + step]) {
                    double tmp = a[j];
                    a[j] = a[j + step];
                    a[j + step] = tmp;
                }
                j--;
            }
        }
        step /= 2;
    }
}

// по убыванию
void shellSortDown(double a[], int n) {
    int step = n / 2;
    while (step > 0) {
        for (int i = 0; i < n - step; i++) {
            int j = i;
            while (j >= 0) {
                if (a[j] < a[j + step]) {
                    double tmp = a[j];
                    a[j] = a[j + step];
                    a[j + step] = tmp;
                }
                j--;
            }
        }
        step /= 2;
    }
}

// 5. метод хуара (quicksort)
// по возрастанию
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

// по убыванию
void QsortDown(double *A, int l, int r) {
    if (l >= r) {
        return;
    }
    int i, j;
    bool m;
    for (i = l, j = r, m = true; i < j; m ? j-- : i++) {
        if (A[i] < A[j]) {
            double temp = A[i];
            A[i] = A[j];
            A[j] = temp;
            m = !m;
        }
    }
    QsortDown(A, l, i - 1);
    QsortDown(A, i + 1, r);
}

int main() {
    int N;
    cout << "Ввод N: ";
    cin >> N;

    if (N <= 0) {
        cout << "err: размер не подходит" << endl;
        return 1;
    }

    double orig[N];

    cout << "Введите действительные числа: ";
    for (int i = 0; i < N; i++) {
        cin >> orig[i];
    }

    if (N < 2) {
        cout << "err: размер не подходит" << endl;
        return 0;
    }

    double work[N];

    cout << "Исходный массив: ";
    for (int i = 0; i < N; i++) {
        cout << orig[i] << " ";
    }
    cout << "\n";

//По возрастанию
    cout << "По возрастанию:" << endl;

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    selectionSortUp(work, N);
    cout << "Прямой выбор:  ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    bubbleSortUp(work, N);
    cout << "Прямой обмен:  ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    insertionSortUp(work, N);
    cout << "Метод вставки: ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    shellSortUp(work, N);
    cout << "Метод Шелла:   ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    QsortUp(work, 0, N - 1);
    cout << "Метод Хоара:   ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n\n";

//По убыванию
    cout << "По убыванию:" << endl;

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    selectionSortDown(work, N);
    cout << "Прямой выбор:  ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    bubbleSortDown(work, N);
    cout << "Прямой обмен:  ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    insertionSortDown(work, N);
    cout << "Метод вставки: ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    shellSortDown(work, N);
    cout << "Метод Шелла:   ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    for (int i = 0; i < N; i++) {
        work[i] = orig[i];
    }
    QsortDown(work, 0, N - 1);
    cout << "Метод Хоара:   ";
    for (int i = 0; i < N; i++) {
        cout << work[i] << " ";
    }
    cout << "\n";

    return 0;
}