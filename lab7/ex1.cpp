#include <iostream>

// Прямой выбор
void selectionSort(double a[], int n, bool up) {
    for (int i = 0; i < n - 1; i++) {
        int best = i;
        for (int j = i + 1; j < n; j++) {
            if (up) {
                if (a[j] < a[best]) {
                    best = j;
                }
            } else {
                if (a[j] > a[best]) {
                    best = j;
                }
            }
        }
        if (best != i) {
            double t = a[i];
            a[i] = a[best];
            a[best] = t;
        }
    }
}

// Пузырёк
void bubbleSort(double a[], int n, bool up) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            bool needSwap;
            if (up) {
                needSwap = (a[j] > a[j + 1]);
            } else {
                needSwap = (a[j] < a[j + 1]);
            }
            if (needSwap) {
                double t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

// Вставка
void insertionSort(double a[], int n, bool up) {
    for (int i = 1; i < n; i++) {
        double key = a[i];
        int j = i - 1;
        while (j >= 0) {
            bool move;
            if (up) {
                move = (a[j] > key);
            } else {
                move = (a[j] < key);
            }
            if (!move) {
                break;
            }
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

// Метод Шелла
void shellSort(double a[], int n, bool up) {
    for (int step = n / 2; step > 0; step = step / 2) {
        for (int i = step; i < n; i++) {
            double key = a[i];
            int j = i;
            while (j >= step) {
                bool move;
                if (up) {
                    move = (a[j - step] > key);
                } else {
                    move = (a[j - step] < key);
                }
                if (!move) {
                    break;
                }
                a[j] = a[j - step];
                j = j - step;
            }
            a[j] = key;
        }
    }
}

// Метод Хоара (quicksort)
void quickSort(double a[], int left, int right, bool up) {
    if (left >= right) {
        return;
    }

    double pivot = a[(left + right) / 2];
    int i = left, j = right;

    while (i <= j) {
        while (true) {
            if (up) {
                if (a[i] >= pivot) {
                    break;
                }
            } else {
                if (a[i] <= pivot) {
                    break;
                }
            }
            i++;
        }
        while (true) {
            if (up) {
                if (a[j] <= pivot) {
                    break;
                }
            } else {
                if (a[j] >= pivot) {
                    break;
                }
            }
            j--;
        }
        if (i <= j) {
            double t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    }

    quickSort(a, left, j, up);
    quickSort(a, i, right, up);
}

int main() {
    int n;
    std::cout << "Введите n: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "err: размер не подходит" << std::endl;
        return 1;
    }

    double orig[n];   // исходный массив
    double work[n];   // рабочий массив (копия)

    std::cout << "Введите действительные числа: ";
    for (int i = 0; i < n; i++) {
        std::cin >> orig[i];
    }

    std::cout << "Исходный массив: ";
    for (int i = 0; i < n; i++) {
        std::cout << orig[i] << " ";
    }
    std::cout << std::endl;

    // По возрастанию
    std::cout << "Сортировка по возрастанию:" << std::endl;

    // Прямой выбор
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    selectionSort(work, n, true);
    std::cout << "Выбор: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Прямой обмен
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    bubbleSort(work, n, true);
    std::cout << "Обмен: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Вставка
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    insertionSort(work, n, true);
    std::cout << "Вставка: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Метод Шелла
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    shellSort(work, n, true);
    std::cout << "Шелл: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Метод Хоара
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    quickSort(work, 0, n - 1, true);
    std::cout << "Хоар: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // По убыванию
    std::cout << "Сортировка по убыванию:" << std::endl;

    // Прямой выбор
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    selectionSort(work, n, false);
    std::cout << "Выбор: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Прямой обмен
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    bubbleSort(work, n, false);
    std::cout << "Обмен: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Вставка
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    insertionSort(work, n, false);
    std::cout << "Вставка: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Метод Шелла
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    shellSort(work, n, false);
    std::cout << "Шелл: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    // Метод Хоара
    for (int i = 0; i < n; i++) {
        work[i] = orig[i];
    }
    quickSort(work, 0, n - 1, false);
    std::cout << "Хоар: ";
    for (int i = 0; i < n; i++) {
        std::cout << work[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}