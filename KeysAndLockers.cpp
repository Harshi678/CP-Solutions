#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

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
        sort(v.begin(),v.end());
        bool ans = false;
        for (auto it = v.begin(); it!=v.end(); it++)
        {
            if ((*it+1)%3!=0) {
                cout<<*it<<'\n';
                ans = true;
                break;
            }
        }
        if (!ans) cout<<-1<<'\n';
    }
    return 0;
}