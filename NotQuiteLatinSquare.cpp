#include <iostream>
#include <string>
#include <algorithm>
using namespace std; 

#define ll long long
const ll mod = 1000000007;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        for (int i = 0; i < 3; i++){
            string row;
            cin>>row;
            if (row.find('?') != string::npos) {
                char missing = 'A' ^ 'B' ^ 'C' ^ '?';
                for (char c : row) {
                    missing ^= c;
                }
                cout << missing << "\n";  
            }     
        }
    }
    return 0;
}