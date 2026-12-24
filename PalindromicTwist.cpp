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

    int t;
    cin>>t;
    while(t--){
        int n; string s;
        cin>>n>>s;
        string ans = "NO";
        int cnt = 0;
        for (int i = 0; i < n/2; i++)
        {
            if (s[i]==s[n-i-1] || s[i]==s[n-i-1]+2 || s[i]==s[n-i-1]-2){
                cnt++;
            }
            if (cnt==n/2) ans="YES";
        }
        cout<<ans<<'\n';
    }    

    return 0;
}