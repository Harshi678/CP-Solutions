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

    int n; string s;
    cin>>n>>s;
    for (int i = 1; i < n; i++)
    {
        if (s[i]!=s[i-1]){
            cout<<"YES"<<'\n';
            cout<<s[i-1]<<s[i]<<'\n';
            return 0;
        }
    }
    cout<<"NO"<<'\n';
    
    return 0;
}