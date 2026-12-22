#include <iostream>
#include <string>
#include <set>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin>>s;
    set<char> u(s.begin(), s.end());
    int n = u.size();
    cout<<((n%2==0)?"CHAT WITH HER!":"IGNORE HIM!")<<'\n';

    return 0;
}