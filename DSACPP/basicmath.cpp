// #include<iostream>
// using namespace std;
// int print1(int n1,int n2){
//    int largest=1;
//     int limit=min(n1,n2);
//     for(int i=1;i<=limit;i++){
//         if(n1%i==0&&n2%i==0){
//             largest=i;
//         }
//     }
//     return largest;
// }
// int main(){
//     int n1,n2;
//     cin>>n1,n2;
//   cout<<  print1(n1,n2)<<endl;1
// }

#include <bits/stdc++.h>
using namespace std;
int print1(int n1,int n2){
   int  largest;
    int limit=min(n1,n2);
    for( int i=1;i<=limit;i++){
        if(n1%i==0&&n2%i==0){
            largest=i;
            break;
        }
    }
    return largest;
}
int main(){
    int n1,n2;
    cin>>n1,n2;
  cout<<  print1(n1,n2)<<endl;
}