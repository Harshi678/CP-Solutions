#include <iostream>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans;
        if (n == 1) ans = 1;
        else if (n == 2) ans = 9;
        else if (n < 5) ans = 4 * n * n - n - 4;
        else ans = 5 * (n * n - n - 1);
        cout<<ans<<'\n';
    }

    return 0;
}