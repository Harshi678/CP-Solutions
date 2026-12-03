#include <iostream>
#include <string>
#include <algorithm>
using namespace std; 

int main(){
    string s;
    cin>>s;
    int max_count = 1 ,count = 1;

    for (int i = 1; i < s.size(); i++)
    {
        if (s[i]==s[i-1]) count+=1 ;
        else{if (max_count<count){max_count = count;}; count = 1;}
    }
    cout<<max({max_count,count});
}