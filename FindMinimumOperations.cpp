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
        long long n, k;
        cin>>n>>k;
        if (k == 1) {
            cout<<n<<'\n';
            continue;
        }
        long long ans = 0;
        while (n) {
            ans += n % k;
            n /= k;
        }
        cout<<ans<<'\n';
    }

    return 0;
}