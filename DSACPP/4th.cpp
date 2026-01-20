// #include <bits/stdc++.h>
// using namespace std;
// int countdigit(int n){
//     while(n>0){
//     int count=0;
//     int lastdigit=n%10;
//     count=count+1;
//     n=n/10;    
// }
// return count;
// }

// int main(){
//     int n=345;
//     int sum=countdigit(n);
//     cout<<"count is"<<sum<<endl;
//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;
// int countdigit(int n){
//     int duplicate=n;
//     int revsum=0;
//     while(n>0){
//     int lastdigit=n%10;
//    revsum=revsum*10 +lastdigit;
//     n=n/10;    
// }
// if(revsum==n){
   
// }
// else{
//     return false;
// }
// }

// int main(){
//     int n=345;
//     int sum=countdigit(n);
//     cout<<"count is"<<sum<<endl;
//     return 0;
// }





//armstrong
// #include <bits/stdc++.h>
// using namespace std;
// int countdigit(int n){
//     int duplicate=n;
//     int sum=0;
//     while(n>0){
//     int last=n%10;
//    sum=sum+(last*last*last);
//     n=n/10;    
// }
// if(sum==n){
   
// }
// else{
//     return false;
// }
// }

// int main(){
//     int n=345;
//     int sum=countdigit(n);
//     cout<<"count is"<<sum<<endl;
//     return 0;
// }



// fatctors of num--
// #include <bits/stdc++.h>
// using namespace std;
// void print1(int n){
//     for(int i=1;i<=n;i++){
//         if(n%i==0){
//             cout<<i<<" ";
//         }
//     }
// }


// int main(){
//     int n;
//     cin>>n;
//    print1(n);
//    return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// void print1(int n){
//     vector<int> ls;
//     for(int i=1;i<=sqrt(n);i++){
//         if(n%i==0){
//             ls.push_back(i);
//             if((n/i)!=i){
//                 ls.push_back(n/i);
//             }
            
//         }
//     }
//     //O(no of factors *log(npof afctors)):n is the 

// sort(ls.begin(),ls.end());
// for(auto it:ls) cout<<it<<" ";
// }

// int main(){
//     int n;
//     cin>>n;
//    print1(n);
//    return 0;
// }


// prime n0

#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
   int cnt=0;
   for(int i=2;i*i<=n;i++){
    if(n%i==0){
        cnt++;
        if((n/i)!=i){
            cnt++;
        }
    }
   }
    if(cnt==2){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
   return 0;
}
