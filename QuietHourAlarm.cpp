#include <iostream>
using namespace std; 

#define ll long long
#define db long double
#define all(x) (x).begin(), (x).end()
const ll mod = 1e9+7;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int cnt = 1;
        int minute = a;
        bool condition = true;
        if (minute>=l && minute<=r) {
            minute = r+1;
            condition = false;
        }
        while(cnt<k){
            if ((minute+d)>=l && (minute+d)<=r && condition){
                minute = r+1;
                condition = false;
            }
            else{
                minute+=d;
            }
            cnt++;
        }
        cout<<minute<<'\n';
    }

    return 0;
}
