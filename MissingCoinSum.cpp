#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

int main(){
    int n;
    cin>>n;
    vector<long long> v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    if (v[0]>1) {cout<<1; return 0;}
    vector<long long> pref(n);
    pref[0] = v[0];
    for (int i = 1; i < n; i++)
    {
        pref[i] = v[i]+pref[i-1];
    }
    for (int i = 1; i < n; i++)
    {
        // pair<int ,int> interval = {v[i],pref[i]};
        if (v[i]>pref[i-1]+1) {cout<<pref[i-1]+1<<'\n';return 0;}
    }
    cout<<pref[n-1]+1<<'\n';
}