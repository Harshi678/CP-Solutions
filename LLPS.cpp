#include <iostream>
#include <string>
#include <algorithm>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin>>s;
    char largest = *max_element(s.begin(),s.end());
    int cnt = count(s.begin(),s.end(),largest);
    string ans = "";
    for (int i = 0; i < cnt; i++)
    {
        ans+=largest;
    }
    cout<<ans<<'\n';

    return 0;
}