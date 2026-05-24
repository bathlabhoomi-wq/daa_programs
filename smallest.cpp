#include <iostream>
#include <algorithm>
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

        if (k > n || k <= 0) {
            cout << "not present" << endl;
            continue;
        }

        sort(arr, arr + n);

        cout << arr[k - 1] << endl;
    }

    return 0;
}