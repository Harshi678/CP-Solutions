#include <iostream>
#include <map>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        map<int,int> pos;
        cin>>n;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            pos[x] = i;
        }
        long long distance = pos[n];
        for (int i = 2; i < n+1; i++)
        {
            distance+=abs(pos[i]-pos[i-1]);
        }
        cout<<distance<<'\n';
    }
    return 0;
}