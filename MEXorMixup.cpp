#include <iostream>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    int x[300000];
    x[0]=0;
    for (int i = 1; i < 300000; i++)
    {
        x[i] = x[i-1]^i;
    }
    while(t--){
        int a,b;
        cin>>a>>b;
        if (x[a-1]==b) cout<<a<<'\n';
        else if ((x[a-1] ^ b) != a) cout << a + 1 << '\n';
        else cout << a + 2 << '\n';
    }

    return 0;
}