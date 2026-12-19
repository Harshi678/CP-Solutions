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
        int x,y,z;
        cin>>x>>y>>z;
        bool ans = true;
        for (int i = 0; i < 32; i++)
        {
            if ((x&1)==1 && (y&1)==1 && (z&1)==0){
                ans = false;
                break;
            }
            if ((x&1)==1 && (y&1)==0 && (z&1)==1){
                ans = false;
                break;
            }
            if ((x&1)==0 && (y&1)==1 && (z&1)==1){
                ans = false;
                break;
            }
            x>>=1;
            y>>=1;
            z>>=1;
        }
        cout<<(ans?"YES":"NO")<<'\n';
    }

    return 0;
}