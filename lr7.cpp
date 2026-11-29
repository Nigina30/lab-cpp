#include <iostream>
#include <vector>

using namespace std;

void bubbleSort(vector<int> a, long long& comparisons, long long& swaps) {
    comparisons = 0;
    swaps = 0;
    int n = a.size();

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swaps++;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

void selectionSort(vector<int> a, long long& comparisons, long long& swaps) {
    comparisons = 0;
    swaps = 0;
    int n = a.size();

    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int temp = a[i];
            a[i] = a[min_idx];
            a[min_idx] = temp;
            swaps++;
        }
    }
}

void insertionSort(vector<int> a, long long& comparisons, long long& swaps) {
    comparisons = 0;
    swaps = 0;
    int n = a.size();

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0) {
            comparisons++;
            if (a[j] > key) {
                a[j + 1] = a[j];
                swaps++;
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = key;
    }
}

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");

    vector<int> sizes = {100, 1000, 5000};

    cout << "N\tАлгоритм\t\tСравнения\tОбмены\n";
    cout << "--------------------------------------------------------\n";

    for (int n : sizes) {
        vector<int> base_arr(n);
        for (int i = 0; i < n; i++) {
            base_arr[i] = rand() % 10001 - 5000;
        }

        long long comp = 0, swp = 0;

        bubbleSort(base_arr, comp, swp);
        cout << n << "\tПузырьком (Bubble)\t" << comp << (comp >= 10000000 ? "\t" : "\t\t") << swp << "\n";

        selectionSort(base_arr, comp, swp);
        cout << "\tВыбором (Selection)\t" << comp << (comp >= 10000000 ? "\t" : "\t\t") << swp << "\n";

        insertionSort(base_arr, comp, swp);
        cout << "\tВставками (Insertion)\t" << comp << (comp >= 10000000 ? "\t" : "\t\t") << swp << "\n";

        cout << "--------------------------------------------------------\n";
    }

    return 0;
}






