#include <iostream>
#include <string>
#include <vector>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    string s,t;
    cin>>s>>t;
    vector<int> v;
    int best = n+1;
    for (int i = 0; i < m-n+1; i++)
    {
        vector<int> cur;
        for (int j = i; j < i+n; j++)
        {
            if (s[j-i]!=t[j]){
                cur.push_back(j-i+1);
            }
        }
        if (cur.size()<best) {
            best = cur.size();
            v=cur;
        }
    }
    cout<<v.size()<<'\n';
    for(int x:v) cout<<x<<' ';
    cout<<'\n';

    return 0;
}