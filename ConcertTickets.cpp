// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std; 

// int main(){
//     // Constraint: n,m <= 4*10^10
//     int n,m;
//     cin>>n>>m;
//     vector<int> price(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin>>price[i];
//     }
//     sort(price.begin(),price.end());
//     vector<int> max_price(m);
//     for (int i = 0; i < m; i++)
//     {
//         cin>>max_price[i];
//     }
//     for (int x: max_price){
//         auto it = lower_bound(price.begin(),price.end(),x);
//         if (it != price.end() && *it == x) {
//             cout<< *it<<'\n';
//             price.erase(it);
//         }
//         else{
//             if (it!=price.begin()) {
//                 cout<<*(it-1)<<'\n';
//                 price.erase(it-1);
//             }
//             else cout<<-1<<'\n';
//         }
//     }
    
// }


// using multiset
#include <iostream>
#include <set>
using namespace std; 

int main(){
int n,m;
    cin>>n>>m;
    multiset<int> price;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        price.insert(x);
    }
    for (int i = 0; i < m; i++)
    {
        int x;
        cin>>x;
        auto it = price.lower_bound(x);
        if (it!=price.end() && *it == x) {
            cout<<x<<'\n';
            price.erase(it);
        }
        else if (it!=price.begin()) {
            it--;
            cout<<*it<<'\n';
            price.erase(it);
        }
        else{
            cout<<-1<<'\n';
        }

    }
    
}