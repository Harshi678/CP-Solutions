#include <iostream>
#include <map>
using namespace std; 

int main(){
    int n;
    cin>>n;
    map<int,int> position;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        position[x] = i;
    }
    int rounds = 1;
    for (int i = 2; i < n+1; i++)
    {
        if (position[i]<position[i-1]) rounds++;
    }
    cout<<rounds;
}