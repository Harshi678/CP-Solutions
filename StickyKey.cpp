#include <iostream>
#include <string>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count = 0;
        for (int i = 1; i < n+1; i++){
            if (s[i]==s[i-1]){
                if (!(n>i && s[i+1]==s[i])){
                    count++;
                }
            }
        }
        cout<<count<<'\n';
    }
    return 0;
}