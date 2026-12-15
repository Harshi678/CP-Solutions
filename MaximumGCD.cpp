#include <iostream>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int i = 1;
        int j = n;
        int gcd = 1;
        while(i<n){
            if (i>=j){
                i++;
                j = n;
            }
            else if (i!=1 && j%i!=0){
                j=j-j%i;
            }
            else{
                gcd = i;
                i++;
                j = n;
            }
        }
        cout<<gcd<<'\n';
    }
    
    return 0;
}