#include <iostream>
#include <string>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

bool check(string s){
    int n = s.size();
    if (n==1) return true;
    for(int i=1; i<n; i++){
        if (islower(s[i])) return false;
    }
    return true;
}

string apply(string s){
    int n = s.size();
    for (int i = 0; i<n; i++){
        s[i] = (isupper(s[i])?tolower(s[i]):toupper(s[i]));
    }
    return s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string str;
    cin>>str;
    cout<<((check(str))?apply(str):str)<<'\n';

    return 0;
}