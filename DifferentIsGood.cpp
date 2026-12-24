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

    int n;
    string s;
    cin>>n>>s;
    if (n>26){
        cout<<-1<<'\n';
        return 0;
    }
    set<char> u;
    for (char x:s){
        u.insert(x);
    }
    cout<<s.size()-u.size()<<'\n';

    return 0;
}