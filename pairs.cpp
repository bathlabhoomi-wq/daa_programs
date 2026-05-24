#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        int k;
        cin >> k;

        int count = 0;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (abs(arr[i] - arr[j]) == k)
                    count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        int comparisons = 0, shifts = 0;

        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;

            while (j >= 0) {
                comparisons++;

                if (arr[j] > key) {
                    arr[j + 1] = arr[j];
                    shifts++;
                    j--;
                }
                else
                    break;
            }

            arr[j + 1] = key;
        }

        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";

        cout << endl;
        cout << "comparisons = " << comparisons << endl;
        cout << "shifts = " << shifts << endl;
    }

    return 0;
}