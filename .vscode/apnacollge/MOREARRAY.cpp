//no of toatal of same elemnt in array
// #include<iostream>
// using namespace std;
// int main(){
//     int n=5;
//     int arr[1000];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int count=0;
// int x=8;
// for(int i=0;i<n;i++){
//     if(arr[i]==x){
//         count++;
//     }
// }
// cout<<"total count"<<count<<endl;
// return 0;
// }



// FIND THE LAST OCCURENCE OF AN ELEMENT X IN THE ARRAY
// #include<iostream>
// using namespace std;
// int main(){
//     int n=6;
//     int arr[1000];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int lastindex=-1;
// int x=8;
// for(int i=0;i<n;i++){
//     if(arr[i]==x){
//         lastindex=i;
//     }
// }
// cout<<"last count"<<lastindex<<endl;
// return 0;
// }


// count the number of elements strictly greater than value of X
// #include<iostream>
// using namespace std;
// int main(){
//     int n=6;
//     int arr[1000];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int count=0;
// int x=8;
// for(int i=0;i<n;i++){
//     if(arr[i]>x){
//         count++;
//     }
// }
// cout<<"toatl count"<<count<<endl;
// return 0;
// }

//     check if anarray is sorted ornot
// #include<iostream>
// using namespace std;
// int main(){
//     int n=6;
//     int arr[1000];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// bool check=true;
// for(int i=1;i<n;i++){
//     if(arr[i]<arr[i-1]){
//      check=false;
//      break;
//     }
// }
// if(check==true){
// cout<<"toatl count"<<check<<endl;
// }
// else{
//     cout<<check;
// }
// return 0;
// }


// TARGET SUM
// FINF THE TOTAL NO SUM WHOSE SUM IS EQAL TO VALE OF X
// #include<iostream>
// using namespace std;
// int paircount(int arr[],int n,int target){
//     int count=0;
// for(int i=0;i<n;i++){
//     for(int j=i+1;j<n;j++){
//         if(arr[i]+arr[j]==target){
//             count++;
//         }
// }
// }
// return count;
// }
// int main(){
//     int n=6;
//     int arr[1000];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// int target=6;
// cout<<"total pair:"<<paircount(arr,n,target)<<endl;
// return 0;
// }


// triplets sum
#include<iostream>
using namespace std;
int paircount(int arr[],int n,int target){
    int count=0;
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        for(int k=j+1;k<n;j++){
        if(arr[i]+arr[j]+arr[k]==target){
            count++;
        }
}
}
}
return count;
}
int main(){
    int n=6;
    int arr[1000];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int target=6;
cout<<"total pair:"<<paircount(arr,n,target)<<endl;
return 0;
}
