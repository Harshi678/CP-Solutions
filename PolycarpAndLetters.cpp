#include <iostream>
#include <string>
#include <set>
#include <algorithm>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; string s;
    cin>>n>>s;
    int ans = 0;
    set<char> u;
    for (int i = 0; i < n; i++)
    {
        if (isupper(s[i])){
            ans = max(ans,(int)u.size());
            u.clear();
        }
        else{
            u.insert(s[i]);
        }
    }
    ans = max(ans,(int)u.size());
    cout<<ans<<'\n';

    return 0;
}