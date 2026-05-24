#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int key;
        cin >> key;

        int comparisons = 0;
        bool found = false;

        int prev = 0;
        int step = 2;

        
        while (prev < n && arr[prev] < key) {
            comparisons++;

            if (prev + step >= n || arr[prev + step] >= key)
                break;

            prev += step;
        }

        // Linear Search in block
        int end = min(prev + step, n - 1);

        for (int i = prev; i <= end; i++) {
            comparisons++;

            if (arr[i] == key) {
                found = true;
                break;
            }
        }

        if (found)
            cout << "Present " << comparisons << endl;
        else
            cout << "Not Present " << comparisons << endl;
    }

    return 0;
}