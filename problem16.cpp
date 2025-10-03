#include <iostream>
#include <random>
using namespace std;
void printMatrix(int n) {
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=n;j++) {
            if (n==j) {
                cout<<rand()%1001<<endl;
            }else {
                cout<<rand()%1001<<" ";
            }
        }
    }
}
int main() {
    printMatrix(10);
    return 0;
}