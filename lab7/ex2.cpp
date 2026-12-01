#include <iostream>

// Сортировка вставкой
void insertionSort(double a[], int n) {
    for (int i = 1; i < n; i++) {
        double key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int binarySearch(double a[], int n, double x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        double diff = a[mid] - x;
        if (diff < 0) {
            diff = -diff;
        }

        if (diff < 1e-9) {
            return mid;
        }

        if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int N;
    std::cout << "Введите N: ";
    std::cin >> N;

    if (N <= 0) {
        std::cout << "err: размер не подходит" << std::endl;
        return 1;
    }
    double a[N];

    std::cout << "Введите действительные числа: ";
    for (int i = 0; i < N; i++) {
        std::cin >> a[i];
    }
    insertionSort(a, N);
    std::cout << "Отсортированный массив: ";
    for (int i = 0; i < N; i++) {
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    double x;
    std::cout << "Введите число для поиска: ";
    std::cin >> x;
    int index = binarySearch(a, N, x);
    if (index != -1) {
        std::cout << "Найден, индекс = " << index << std::endl;
    } else {
        std::cout << "Не найден" << std::endl;
    }
    return 0;
}