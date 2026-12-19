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
        int a,b,x,y;
        cin>>a>>b>>x>>y;
        if (a>b){
            if ((a%2!=0 && a!=b+1) || a%2==0){
                cout<<-1<<'\n';
                continue;
            }
            cout<<y<<'\n';
            continue;
        }
        ll cost = 0;
        while (a<b){
            if (a%2==0) cost+=min(x,y);
            else cost+=x;
            a+=1;
        }
        cout<<cost<<'\n';
    }

    return 0;
}