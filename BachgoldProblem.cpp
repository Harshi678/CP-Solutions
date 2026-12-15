#include <iostream>
#include <string>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    string s;
    int count = 0;
    while(n>0){
        if (n==3) {
            s+="3 ";
            count++;
            break;
        }
        n-=2;
        s+="2 ";
        count++;
    }
    cout<<count<<'\n'<<s<<'\n';
    return 0;
}