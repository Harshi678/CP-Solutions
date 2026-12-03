#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <list>
#include <set>
#include <map>
#include <unordered_map>
#include <queue>
#include <stack>
#include <deque>
using namespace std; 

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if (n%3==0){
            cout<<"Second"<<'\n';
        }
        else{
            cout<<"First"<<'\n';
        }
    }
}