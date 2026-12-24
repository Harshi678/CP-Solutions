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

    string s; int k;
    cin>>s>>k;
    set<char> u;
    for (char x:s){
        u.insert(x);
    }
    if (k>s.size()){
        cout<<"impossible"<<'\n';
        return 0;
    }
    if (k<u.size()){
        cout<<0<<'\n';
        return 0;
    }
    cout<<k-u.size()<<'\n';

    return 0;
}