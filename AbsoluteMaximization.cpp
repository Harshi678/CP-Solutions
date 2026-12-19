#include <iostream>
#include <vector>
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
        int n;
        cin>>n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater<int>());
        for (int i = 1; i < n; i++)
        {
            int x = v[0];
            v[0]|=v[i];
            v[i]&=x;
        }
        for (int i = n-2; i >= 0; i--)
        {
            v[n-1]&=v[i];
        }
        cout<<v[0]-v[n-1]<<'\n';
    }

    return 0;
}