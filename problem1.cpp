#include <iostream>
using namespace std;
int main() {
    int number_v;
    cout<<"enter number of integers: ";
    cin >> number_v;
    if (number_v <= 1) {
        cout<<"invalid input";
        return 0;
    }
    int numbers[number_v];
    cout<<"enter numbers: ";
    for (int i = 0; i < number_v; i++) {
        cout<<"enter number: "<<i+1<<":"<<endl;

    }
    int sum = 0;
    for (int i = 0; i < number_v; i++) {
        sum += numbers[i];
    }
    cout<<"sum is "<<sum<<endl;
return 0;
}