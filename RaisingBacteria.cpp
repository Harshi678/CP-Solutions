#include <iostream>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    cin>>x;
    int cnt = 0;
    for (int i = 0; i < 32; i++)
    {
        cnt+=(x&1);
        x = x>>1;
    }
    cout<<cnt<<'\n';

    return 0;
}