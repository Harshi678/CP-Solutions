#include <iostream>
#include <string>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s1,s2;
    cin>>s1>>s2;
    for (char &x:s1){
        x = tolower(x);
    }
    for (char &x:s2){
       x = tolower(x);
    }
    cout<<((s1<s2)?-1:(s1==s2)?0:1)<<'\n';

    return 0;
}