#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter Number of Elements: ";
    cin>>n;
    char arr[n];
    cout<<"Enter "<<n<<"characters"<<endl;
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    cout<<"\ncharacter types\n";
    for(int i = 0; i < n; i++) {
        char ch = arr[i];
        if(isupper(ch)) {
            cout<<ch<<"-> uppercase"<<endl;
        }
if(islower(ch)) {
    cout<<ch<<"-> lowercase"<<endl;
}
        if(isdigit(ch)) {
            cout<<ch<<"-> number"<<endl;
        }
        else {cout<<ch<<"->special character ";}
    }
    cout<<endl;
    return 0;
}