#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int uniqueIndex = -1;
    for (int i = 0; i < n; i++) {
        if ((i > 0 && arr[i] != arr[i - 1]) && (i < n - 1 && arr[i] != arr[i + 1])) {
            uniqueIndex = i + 1;
            break;
        }
        if (i == 0 && arr[i] != arr[i + 1]) {
            uniqueIndex = 1;
            break;
        }
        if (i == n - 1 && arr[i] != arr[i - 1]) {
            uniqueIndex = n;
            break;
        }
    }

    cout << "Output: " << uniqueIndex << endl;
    return 0;
}