#include <iostream>
#include<cmath>
using namespace std;
double sum=0.0;
double pi=3.1415;
double e=2.7182;
double seriesA(int n) {
    for(int i=1;i<=n;i++) {
        sum+=pi*pow(2,-i);
    }
    cout<<"Formula a: "<<sum<<endl;
}
double product=1.0;
double seriesB(int n) {
    for(int i=1;i<=n;i++) {
        product+=pi/2*pow(i,e);
    }
    cout<<"Formula b: "<<product<<endl;

}
double seriesC(int n) {
    double sum=0.0;
    for(int i=1;i<=n;i++) {
        sum+=pow(-2,i)/(2.0*pi+i);
    }
    cout<<"Formula c: "<<sum<<endl;
}
double seriesD(int n) {
    double sum=0.0;
    for(int i=1;i<=n;i++) {
        sum+=(2*i*pi)/pow(e,i);
    }
    cout<<"Formula d: "<<sqrt(sum);
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    seriesA(n);
    seriesB(n);
    seriesC(n);
    seriesD(n);
    return 0;
}

