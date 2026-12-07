// #include <iostream>
// #include <string>
// using namespace std; 

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         string s;
//         cin>>n>>s;
//         int i = 0;
//         while (true){
//             if ((i!=s.size()-1)){
//                 if (s[i]!=s[i+1] && s.size()>2 && s[i+2] == s[i]){
//                     i++;
//                     s.erase(i+1,1);
//                     i = 0;
//                 }
//                 else if (s[i]!=s[i+1]){
//                     s.erase(i+1,1);
//                     i = 0;
//                 }
//                 else{
//                     i++;
//                 }
//             }
//             else{
//                 break;
//             }
//         }
//         cout<<s.size()<<'\n';
//     }
    
// }
