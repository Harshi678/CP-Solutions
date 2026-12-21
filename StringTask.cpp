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

    string str;
    cin>>str;
    string newStr;
    for(char &x:str){
        x = tolower(x);
        if (!(x=='a'| x=='e'| x=='i'| x=='o'| x=='u'| x=='y')) {
            newStr+=".";
            newStr+=x;
        }
    }
    cout<<newStr<<'\n';

    return 0;
}