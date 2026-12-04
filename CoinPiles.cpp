#include <iostream>
using namespace std; 

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if ((((2*b)-a)%3!=0) || (((2*a)-b)%3!=0) || ((2*b)<a) || ((2*a)<b)){
            cout<<"NO"<<'\n';
        }
        else{
            cout<<"YES"<<'\n';
        }
    }
}