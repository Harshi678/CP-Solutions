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
        int msb = 1;
        while((msb<<1)<=n){
            msb<<=1;
        }
        cout<<msb-1<<'\n';
    }
    
    return 0;
}