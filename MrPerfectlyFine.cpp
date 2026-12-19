#include <iostream>
#include <string>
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
        int s1 = INT_MAX, s2 = INT_MAX, s3 = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            int m;
            string s;
            cin>>m>>s;
            if (s=="01") s1 = min(s1,m);
            if (s=="10") s2 = min(s2,m);
            if (s=="11") s3 = min(s3,m);
        }
        if (s3==INT_MAX && (s1==INT_MAX | s2==INT_MAX)) cout<<-1<<'\n';
        else cout<<(((s3-s1)>s2)?(s1+s2):s3)<<'\n';
    }
    
    return 0;
}