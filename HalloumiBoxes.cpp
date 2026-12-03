#include <iostream>
#include <vector>
using namespace std; 


int main(){
    int t;
    cin>>t;
    while (t--){
        int n, k;
        cin>>n>>k;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        if (k==1){
            bool rev = true;
            for (int i = 1; i < n; i++)
            {
                if (v[i]<v[i-1]){
                    rev = false;
                    break;
                }
            }
            if (rev){cout<<"Yes"<<'\n';}
            else{cout<<"No"<<'\n';}
            
        }
        else{
            cout<<"Yes"<<'\n';
        }
    }
}
