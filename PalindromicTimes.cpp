#include <iostream>
#include <string>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin>>s;
    int hour = stoi(s.substr(0,2));
    int minute = stoi(s.substr(3,2));
    while(true){
        minute = (minute+1)%60;
        if (minute==0) hour = (hour+1)%24;
        if ((hour/10 == minute%10) && (hour%10 == minute/10)) break;
    }
    string hourStr = (hour<10)?("0"+to_string(hour)):(to_string(hour));
    string minuteStr = (minute<10)?("0"+to_string(minute)):(to_string(minute));
    cout<<hourStr+":"+minuteStr<<'\n';

    return 0;
}