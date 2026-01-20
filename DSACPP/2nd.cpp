
// test cases
// #include<iostream>
// using namespace std;
// void print1(int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int t;
//     cin>>t;
//     for(int i=0;i<t;i++){
//         int n;
//         cin>>n;
//         print1(n);
//     }
// }

// #include<iostream>
// using namespace std;
// void print1(int n){
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<i<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     print1(n);
//     return 0;
//     }


// #include<iostream>
// using namespace std;
// void print1(int n){
//     for(int i=1;i<=n;i++){
//         for(int j=n;j>=i;j--){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     print1(n);
//     return 0;
//     }


// #include<iostream>
// using namespace std;
// void print1(int n){
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i+1;j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     print1(n);
//     return 0;
//     }


// #include<iostream>
// using namespace std;
// void print1(int n){
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i+1;j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     print1(n);
//     return 0;
// }





//     *
//    ***
//   *****
//  *******
// *********
// #include<iostream>
// using namespace std;
// void print1(int n){
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n-i;j++){
//             cout<<" ";
//         }
//         for(int j=1;j<=2*i-1;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     print1(n);
//     return 0;
// }



// * * * * * * * * * 
//   * * * * * * *
//     * * * * *
//       * * *
//         *
// #include<iostream>
// using namespace std;
// void print1(int n){
//  for(int i=1;i<=n;i++){
// for(int j=1;j<=n*(i-1)/n;j++){
//     cout<<"  ";
// }
// for(int j=1;j<=2*(n-i)+1;j++){
//     cout<<"* ";
// }
// cout<<endl;
//  }
// }
// int main(){
// int n;
// cin>>n;
// print1(n);
// return 0;
// }




// *********
//  *******
//   *****
//    ***
//     *
// #include<iostream>
// using namespace std;
// void print1(int n){
//  for(int i=n;i>=1;i--){
// for(int j=1;j<=n-i;j++){
//     cout<<"  ";
// }
// for(int j=1;j<=2*i-1;j++){
//     cout<<"* ";
// }
// cout<<endl;
//  }
// }
// int main(){
// int n;
// cin>>n;
// print1(n);
// return 0;
// }



        *
       * * 
      * * *
    * * * * *
  * * * * * * *
* * * * * * * * *
* * * * * * * * *
  * * * * * * *
    * * * * *
      * * *
        *
#include<iostream>
using namespace std;
void print1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
     for(int i=n;i>=1;i--){
for(int j=1;j<=n-i;j++){
    cout<<"  ";
}
for(int j=1;j<=2*i-1;j++){
    cout<<"* ";
}
cout<<endl;
 }
}

int main(){
    int n;
    cin>>n;
    print1(n);
    return 0;
}