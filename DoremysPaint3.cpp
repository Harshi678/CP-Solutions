#include <iostream>
#include <vector>
using namespace std; 


int main(){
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
        int k = v[0]+v[1];
        if (n==1 || n==2){
            cout<<"Yes"<<'\n';
        }
        else{
            bool ans = true;
            for (int i = 2; i < n; i++)
            {
                if (!(binary_search(v.begin()+i,v.end(),k-v[i-1]))){
                    ans = false;
                    break;
                }
            }
            if (ans) cout<<"Yes"<<'\n'; else cout<<"No"<<'\n';
        }
    }
}