#include <iostream>
#include <string>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin>>s;
    int cntUpper = 0;
    int cntLower = 0;
    for(char x:s){
        if (isupper(x)) cntUpper++;
        else cntLower++;
    }
    if (cntLower>=cntUpper){
        for (int i = 0; i < s.size(); i++)
        {
            s[i]=tolower(s[i]);
        }
        
    }
    else{
        for (int i = 0; i < s.size(); i++)
        {
            s[i]=toupper(s[i]);
        }
    }
    cout<<s<<'\n';

    return 0;
}

