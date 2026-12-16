#include <iostream>
#include <algorithm>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if (a==b){
            cout<<-1<<'\n';
            continue;
        }
        long long ans = LLONG_MAX;
        for (long long i = 1; i*i <= max(a,b); i++)
        {
            if (a%i==0){
                if (b%i!=0){
                    ans = min(ans,i);
                }
                long long d = a/i;
                if (a%d==0 && b%d!=0){
                    ans = min(ans,d);
                } 
                }
            if (b%i==0){
                if (a%i!=0){
                    ans = min(ans,i);
                }
                long long d = b/i;
                if (a%d!=0 && b%d==0){
                    ans = min(ans,d);
                }
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}
