#include <iostream>
using namespace std;
void reverseArray(int arr[], int start, int end) {
    if (start >= end) {
        return;
    }
    int temp=arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    reverseArray(arr, start + 1, end-1);
}
int main() {
    int n;
    cout<<"enter teh size of array:";
    cin>>n;
    int aray[n];
    cout<<"enter"<<n<<" elements:";
    for(int i=0;i<n;i++) {
        cin>>aray[i];
    }
    reverseArray(aray,0,n-1);
    cout<<"Reversed array:";
    for(int i=0;i<n;i++) {
        cout<<aray[i]<<" ";
    }
    return 0;
}