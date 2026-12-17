#include <iostream>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int x=a&b;
        int sum = (a^x)+(b^x);
        cout<<sum<<'\n';
    }
    
    return 0;
}