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

    int k;
    cin>>k;
    string s;
    cin>>s;
    int freq[26]={0};
    for(char x:s) freq[x -'a']++;
    string block;
    for(int i=0; i<26; i++){
        if (freq[i]%k!=0) {cout<<-1<<'\n'; return 0;}
        block.append(freq[i]/k, i+'a');
    }
    string newStr = block;
    for (int i = 1; i < k; i++)
    {
        newStr+=block;
    }
    cout<<newStr<<'\n';

    return 0;
}