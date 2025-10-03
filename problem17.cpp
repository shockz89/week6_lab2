#include <iostream>
using namespace std;
bool Palindrome(int num) {
    int original=num,reverse=0;
    while (num>0) {
        int digit = num%10;
        reverse=reverse*10+digit;
        num=num/10;
    }
    return original==reverse;
}
void EvenPalindrome(int n) {
    int count=0;
    int num=2;

    while (count<n) {
        if (num%2==0 && Palindrome(num)) {
            cout<<num<<" ";
            count++;

            if (count%5==0)
                cout<<endl;
        }
        num++;
    }
}

int main() {
    int n=50;
    EvenPalindrome(n);
    return 0;
}