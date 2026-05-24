#include <iostream>
#include <cstdlib>
using namespace std;

long long comparisons = 0;
long long swapsCount = 0;

int partition(int arr[], int low, int high) {

    int pivotIndex = low + rand() % (high - low + 1);

    swap(arr[pivotIndex], arr[high]);
    swapsCount++;

    int pivot = arr[high];

    int i = low - 1;

    for (int j = low; j < high; j++) {
        comparisons++;

        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
            swapsCount++;
        }
    }

    swap(arr[i + 1], arr[high]);
    swapsCount++;

    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {

        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {

        comparisons = 0;
        swapsCount = 0;

        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        quickSort(arr, 0, n - 1);

        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";

        cout << endl;

        cout << "comparisons = " << comparisons << endl;
        cout << "swaps = " << swapsCount << endl;
    }

    return 0;
}