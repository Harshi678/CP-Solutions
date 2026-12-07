#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

void solve(const vector<long long>&v){
    int n = v.size();
    long long closest = (n%2==0)?(v[n/2]+v[n/2-1])/2 : v[n/2];
    long long cost = 0;
    for (int i = 0; i < n; i++)
    {
        long long x = abs(closest-v[i]);
        cost+=x;
    }
    cout<<cost<<'\n';
}

int main(){
    int n;
    cin>>n;
    vector<long long> v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    solve(v);
}