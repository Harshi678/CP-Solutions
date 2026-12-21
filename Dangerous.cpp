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
    int n = s.size();
    int cnt = 1;
    bool ans = false;
    for (int i = 1; i < n; i++)
    {
        if (s[i]==s[i-1]) cnt++;
        else cnt = 1;
        if (cnt>=7) ans = true;
    }
    cout<<((ans)?"YES":"NO")<<'\n';

    return 0;
}