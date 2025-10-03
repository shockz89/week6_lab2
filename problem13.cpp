#include <iostream>
using namespace std;
int numberofdaysinfebruary(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;
    }else {
        return 28;
    }
}
int main() {
    for (int year = 1985; year>= 1983; --year) {
        int daysinfebruary = numberofdaysinfebruary(year);
        cout <<"year"<<year<<": "<<daysinfebruary <<"days in february"<< endl;
    }
    return 0;
}