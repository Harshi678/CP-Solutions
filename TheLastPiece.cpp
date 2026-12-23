#include <iostream>
#include <string>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        if (s.back()=='L'){
            cout<<-1<<'\n';
            continue;
        }
        int n = s.size();
        ll num = 1;
        for (int i = n-1; i >= 0; i--)
        {
            num = (s[i]=='S')?2*num+1:num+1;
        }
        cout<<num<<'\n';
    }

    return 0;
}