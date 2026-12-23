#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        ll maxScore = *max_element(all(v));
        cout<<max({maxScore-2,v.front()-1,v.back()-1})<<'\n';
    }

    return 0;
}
