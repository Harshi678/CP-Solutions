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

    string names[8] = {"vaporeon", "jolteon", "flareon", "espeon", "umbreon", "leafeon", "glaceon", "sylveon"};
    int n;
    string s;
    cin>>n>>s;
    for(string name:names){
        if (name.size()==s.size()){
            bool ans = true;
            for(int i = 0; i<name.size(); i++){
                if (s[i]!='.' && s[i]!=name[i]){
                    ans = false;
                }
            }
            if (ans){
                cout<<name<<'\n';
                break;
            }
        }
    }

    return 0;
}