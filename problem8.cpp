#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int count[6]={0};
    srand(time(0));
    for(int i=0;i<10000;i++) {
        int roll = rand()%6+1;
        count[roll-1]++;
    }
    cout<<"die roll results(10000 rolls): "<<endl;
    for(int i=0;i<6;i++) {
        cout<<"value"<<i+1<<": "<<count[i]<<endl;
    }
    return 0;
}