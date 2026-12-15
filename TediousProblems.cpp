#include <iostream>
#include <vector>
#include <string>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while (t--){
        int n,x;
        cin>>n>>x;
        vector<long long> v(n);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        string s = "-";
        for (int i = 1; i < n; i++){
            if (v[i]>=v[i-1]) s+="-";
            else{
                long long a = v[i]+x, b = v[i]*x;
                if (a>= v[i-1]) {
                    if (a<=b){
                        s+="+";
                        v[i] = a;
                    }
                    else if (b>=v[i-1]) {
                        s+="*";
                        v[i] = b;
                    }
                    else{
                        s+="+";
                        v[i] = a;
                    }
                }
                else if (b>=v[i-1]) {
                    s+="*";
                    v[i] = b;
                }
                else{
                    s = "-1";
                    break;
                }
            }
        }
        cout<<s<<'\n';
    }
    return 0;
}