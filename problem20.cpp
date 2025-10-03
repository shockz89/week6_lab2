#include <iostream>
#include <string>
using namespace std;
string convertMillis(long millis) {
    long totalseconds = millis / 1000;
    long seconds = totalseconds % 60;
    long totalminutes = totalseconds / 60;
    long minutes = totalminutes % 60;
    long hours = totalminutes / 60;
    return to_string(hours)+":"+to_string(minutes)+":"+to_string(seconds);
}
int main() {
    long millis;
    cout<<"Enter a milliseconds : ";
    cin>>millis;
    string result=convertMillis(millis);
    cout<<result<<endl;
}