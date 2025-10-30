#include <iostream>
using namespace std;

int findMin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] < min)
            min = arr[i];
    return min;
}

int main() {
    int n;
    cout << "Enter how many ints: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: "<<endl;
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }


    cout << "Min = " << findMin(arr, n) << endl;
    return 0;
}