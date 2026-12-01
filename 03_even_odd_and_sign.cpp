#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    string sign,parity;

    if(n>0) {
        sign="Positive";
    } else if(n<0) {
        sign="Negative";
    } else {
        sign="Zero";
    }

    if(n%2==0) {
        parity="Even";
    } else {
        parity="Odd";
    }

    cout<<"Sign: "<<sign<<" | Parity: "<<parity<<endl;
    return 0;
}