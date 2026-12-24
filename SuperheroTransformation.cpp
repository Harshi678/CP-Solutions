#include <iostream>
#include <string>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

bool isVowel(char x){
    if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u'){
        return true;
    }
    return false;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s,t;
    cin>>s>>t;
    if (s.size()!=t.size()){
        cout<<"No";
        return 0;
    }
    for (size_t i = 0; i < s.size(); i++)
    {
        if (isVowel(s[i])^isVowel(t[i])){
            cout<<"No"<<'\n';
            return 0;
        }
    }
    cout<<"Yes"<<'\n';

    return 0;
}