#include <iostream>
using namespace std;
void displaySortedNumbers(double a,double b, double c) {
    double temp;
    if (a>b) {
        temp=a;
        a=b;
        b=temp;
    }if (a>c) {
        temp=a;
        a=c;
        c=temp;
    }if (b>c) {
        temp=b;
        b=c;
        c=temp;
    }
    cout<<"Increasing order: "<<a<<" "<<b<<" "<<c<<endl;
}
int main() {
    double a,b,c;
    cout<<"Enter the numbers: ";
    cin>>a>>b>>c;
    displaySortedNumbers(a,b,c);
    return 0;
}

