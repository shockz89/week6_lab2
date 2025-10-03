#include <iostream>
using namespace std;
void printASCII(char ch1,char ch2,int numberPerLine) {
    int charInLine=0;
    for (char ch = ch1; ch <= ch2; ch++) {
        cout << ch ;
        charInLine+=1;
        if (charInLine % numberPerLine==0) {
            cout << endl;
        }

    }

}
int main() {
    char ch1='a',ch2='m';
    int numberPerLine=6;
    printASCII(ch1,ch2,numberPerLine);
    return 0;
}