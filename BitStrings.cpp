#include <iostream>
using namespace std; 

int main(){
    int n;
    cin>>n;
    long long x = 2;
    for (int i = 1; i < n; i++)
    {
        x = (x*2)%(1000000007);
    }
    cout<<x;
}