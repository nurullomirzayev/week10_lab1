#include <iostream>
using namespace std;
int indexOfLargestNumber(double arr[],int size) {
    int index =0;
    for(int i = 0; i < size; i++) {
        if (arr[i] >= arr[index]) {
            index = i;
        }
    }
    return index;
}
int main() {
    const int size = 15;
    double numbers[size];
    cout<<"Enter 15 numbers: ";
    for(int i = 0; i < size; i++) {
        cin >> numbers[i];
    }
    int largestNumber = indexOfLargestNumber(numbers, size);
    cout << "Largest Number = " << largestNumber << endl;
    return 0;
}