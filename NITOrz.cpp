#include <iostream>
#include <algorithm>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,z;
        cin>>n>>z;
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            ans = max(ans,x|z);
        }
        cout<<ans<<'\n';
    }

    return 0;
}