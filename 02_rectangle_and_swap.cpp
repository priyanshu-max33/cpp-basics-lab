#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a,b;
    cin>>a>>b;

    int area = a*b;
    int perim = 2*(a+b);
    double diag = sqrt((double)a*a + (double)b*b);

    cout<<"Area: "<<area<<" | Perimeter: "<<perim<<endl;
    cout<<"Diagonal: "<<diag<<endl;

    int temp=a;
    a=b;
    b=temp;

    cout<<"After Swap: a = "<<a<<", b = "<<b<<endl;
    return 0;
}