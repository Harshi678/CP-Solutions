#include <iostream>
#include <vector>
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
        int calc = 0;
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
            calc^=v[i];
        }
        cout<<((n%2==0 && calc!=0)?-1:calc)<<'\n';
    }

    return 0;
}