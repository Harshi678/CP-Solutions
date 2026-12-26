#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<string> v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        sort(all(v));
        string ans = "YES";
        for (int i = 1; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
               if (v[i][j]=='#' && v[i-1][j]=='.'){
                ans = "NO";
                break;
               }    
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}