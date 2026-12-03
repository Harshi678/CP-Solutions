#include <iostream>
#include <vector>
using namespace std; 

int main(){
    int t;
    cin>>t;
    while (t--){
        int n,x;
        cin>>n>>x;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        int max_diff = 0;
        for (int i = 1; i < n; i++)
        {
            max_diff = max(max_diff,v[i]-v[i-1]);
            
        }
        cout<<max({max_diff,2*(x-v[n-1]),v[0]})<<'\n';
    }
}