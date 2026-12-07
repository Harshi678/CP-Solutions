#include <iostream>
#include <map>
using namespace std; 

int main(){
    int n,target;
    cin>>n>>target;
    map<int , int> mp;
    for (int i = 1; i < n+1; i++)
    {
        int x;
        cin>>x;
        auto it = mp.find(target-x);
        if (it!=mp.end()) {cout<<mp[target-x]<<' '<<i<<'\n';break;}
        else {
            if (i == n) {
                cout<<"IMPOSSIBLE"<<'\n';
            }
            else{
                mp[x] = i;
            }
        }
    }
}