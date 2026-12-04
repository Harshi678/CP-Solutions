#include <iostream>
#include <algorithm>
using namespace std; 

int main(){
    int n;
    cin>>n;
    int x = 2;
    int y = 5;
    int s1 = 0;
    int s2 = 0;
    while (n/x!=0){
        s1+=n/x;
        x*=2;
    }
    while (n/y!=0){
        s2+=n/y;
        y*=5;
    }
    cout<<min({s1,s2});
}