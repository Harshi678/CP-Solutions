#include <iostream>
#include <string>
#include <algorithm>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s,t;
    cin>>s>>t;
    reverse(s.begin(),s.end());
    if (s==t) cout<<"YES"<<'\n';
    else cout<<"NO"<<'\n';

    return 0;
}