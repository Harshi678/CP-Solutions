#include <iostream>
#include <string>
using namespace std; 

int main(){
    int t;
    cin>>t;
    while (t--){
        int n,m;
        string x,s;
        cin>>n>>m;
        cin>>x>>s;
        int count = 0;
        if (x.find(s)!=std::string::npos) {cout<<count<<'\n';}
        else{
            while (x.find(s)==std::string::npos)
            {
                if (x.size()>25) {count = -1 ; break;}
                x+=x;
                count++;
            }
            cout<<count<<'\n';
        }
    }
}