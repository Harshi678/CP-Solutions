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
        ll n;
        cin>>n;
        ll sum = 0;
        while(n){
            sum+=n;
            n>>=1;
        }
        cout<<sum<<'\n';
    }
    
    return 0;
}