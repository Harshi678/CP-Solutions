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

    string guest,host,pile;
    cin>>guest>>host>>pile;
    string newStr = guest+host;
    sort(all(newStr));
    sort(all(pile));
    cout<<((newStr==pile)?"YES":"NO")<<'\n';

    return 0;
}