#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

long long cost(const vector<int>&p){
    long long sum = 0;
    int currMax = 0;
    for(int x:p){
        currMax = max(currMax,x);
        sum+= currMax;
    }
    return sum;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<vector<int>> v(n);
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            if (i==0){
                v[0] = {x};
                continue;
            }
            v[i]=v[i-1];
            v[i].push_back(x);
        }
        for (const vector<int>&p:v){
            vector<int> front = p;
            front.insert(front.begin(), x);

            vector<int> back = p;
            back.push_back(x);

            cout<<max(cost(front),cost(back))<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
