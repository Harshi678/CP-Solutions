#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std; 

int main(){
    string s;
    cin>>s;
    int k = 0;
    sort(s.begin(),s.end());
    vector<string> v;
    do
    {
        v.push_back(s);
        k+=1;
    } while (next_permutation(s.begin(),s.end()));
    cout<<k<<'\n';
    for(string x:v) cout<<x<<'\n';
}