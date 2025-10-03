#include <iostream>
#include<cmath>
using namespace std;
double Area(int n, double side) {
    return (n*side*side)/(4*tan(3.14/n));
}
int main() {
    int n;
    double side;
    cout<<"Enter the number of sides : ";
    cin>>n;
    cout<<"Enter the length of the side: ";
    cin>>side;
    double area = Area(n, side);
    cout<<"Area is "<<area<<endl;
    return 0;
}
