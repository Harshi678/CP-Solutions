#include <iostream>
#include <string>
#include <vector>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<string> s(3);
    for (int i = 0; i < 3; i++)
    {
        getline(cin,s[i]);
    }
    bool ans = true;
    for(string x : s){
        int cnt = 0;
        for(char y : x){
            if (y =='a' | y == 'e' | y =='i' | y == 'o' | y == 'u') cnt++;
        }
        if (!(((x == s[0] | x == s[2]) && cnt==5)| (x == s[1] && cnt==7))) ans = false;
    }
    cout<<((ans)?"YES":"NO")<<'\n';

    return 0;
}