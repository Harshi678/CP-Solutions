#include <iostream>
#include <string>
#include <map>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    map<string,string> mp;
    for (int i = 0; i < m; i++)
    {
        string s;
        cin>>s>>mp[s];
    }
    for (int i = 0; i < n; i++)
    {
        string s;
        cin>>s;
        bool check = s.length()<=mp[s].length();
        if (check) cout<<s<<' ';
        else cout<<mp[s]<<' ';
    }
    cout<<'\n';

    return 0;
}