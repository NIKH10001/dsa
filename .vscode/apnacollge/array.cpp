// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={1,2,3,4,5};
//     for(int i=0;i<5;i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }




// remove minimumelement from a array
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int ans=INT_MAX;
//     for(int i=0;i<5;i++){
//         if(arr[i]<ans){
//             ans=arr[i];
//         }
//     }
//     cout<<"minimum element"<<ans<<endl;
//     return 0;
// }

// 2nd method
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int ans=arr[0];
//     for(int i=1;i<5;i++){
//         if(arr[i]<ans){
//             ans=arr[i];
//         }
//     }
//     cout<<"minimumelement:"<<ans<<endl;
//     return 0;
// }



//find maximum element
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int ans=arr[0];
//     for(int i=1;i<5;i++){
//         if(arr[i]>ans){
//             ans=arr[i];
//         }
//     }
//     cout<<"maximum element:"<<ans<<endl;
//     return 0;
// }

// 2nd method to find maximum
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int ans=INT_MIN;
//     for(int i=0;i<5;i++){
//         if(arr[i]>ans){
//             ans=arr[i];
//         }
//     }
//     cout<<"maximum element:"<<ans<<endl;
//     return 0;
// }


// search of element
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     int x=12;
//     int ans=-1;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     for(int i=0;i<5;i++){
//         if(arr[i]==x){
//             ans=i;
//             break;
//         }
//     }
//     cout<<"found"<<ans<<endl;
//     return 0;
// }


// reverse an array
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int i=0,j=n-1;
//     while(i<j){
//         swap(arr[i],arr[j]);
//         i++;
//         j--;
//     }
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
// }
// 2nd method
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     int temp[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int i=n-1,j=0;
//     while(i>=0){
//       temp[j]=arr[i];
//         j++;
//         i--;
//     }
//     for(int i=0;i<n;i++){
//         cout<<temp[i]<<" ";
//     }
// }


// second mximum number in arrray
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){//
//         cin>>arr[i];
//     }
//     int max=arr[0];
//     for(int i=1;i<n;i++){
//         if(arr[i]>max){
//             max=arr[i];
//         }
//     }
//     cout<<max<<endl;
//     int secondmax=INT_MIN;
//     for(int i=0;i<n;i++){
//             if(arr[i]!=max){
//                  if( arr[i]>secondmax){
//                 secondmax=arr[i];
//             }
//         }
//     }
//       cout<<secondmax<<endl;
// }

// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){//
//         cin>>arr[i];
//     }
//     int min=arr[0];
//     for(int i=1;i<n;i++){
//         if(arr[i]<min){
//             min=arr[i];
//         }
//     }
//     cout<<min<<endl;
//     int secondmin=INT_MAX;
//     for(int i=0;i<n;i++){
//             if(arr[i]!=min){
//                  if( arr[i]<secondmin){
//                 secondmin=arr[i];
//             }
//         }
//     }
//       cout<<secondmin<<endl;
// }



// finding missih no in array--
// #include<iostream>
// using namespace std;
// int main(){
//     int n=6;
//     int arr[n];
//     for(int i=0;i<n-1;i++){
//     cin>>arr[i];
// }
// int sum=0;
// for(int i=0;i<n-1;i++){
//   sum=sum+arr[i];
// }
// int sumofall=n*(n+1)/2;
// int missingnumber=sumofall -sum;
// cout<<missingnumber<<endl;
// return 0;
// }

// fibonnacinumbers inseries
// #include<iostream>
// using namespace std;
// int main(){
//     int n=2;
//     int arr[1000];
//     arr[0]=0;
//     arr[1]=1;
//     for(int i=2;i<n;i++){
//       arr[i]=arr[i-1]+arr[i-2];
//     }
//     cout<<"fibomacci number:"<<arr[n-1]<<endl;
// return 0;
// }



//Roatate of am array k step
// #include<iostream>
// using namespace std;
// int main(){
//   int n=6;
//   int arr[1000];
//   for(int i=0;i<n;i++){
//     cin>>arr[i];
//   }
//   int temp=arr[n-1];
//   for(int i=n-2;i>=0;i--){
//    arr[i+1]=arr[i];
//   }
//   arr[0]=temp;
//   for(int i=0;i<n;i++){
//   cout<<arr[i]<<" ";
// } 
// cout<<endl;
// return 0;
// }

// roatate an array k steps
// #include<iostream>
// using namespace std;
// int main(){
//   int n=6;
//   int arr[1000];
//   for(int i=0;i<n;i++){
//     cin>>arr[i];
//   }
//   int temp=arr[n-1];
//   for(int i=n-2;i>=0;i--){
//    arr[i]=arr[i+1];
//   }
//   arr[0]=temp;
//   for(int i=0;i<n;i++){
//   cout<<arr[i]<<" ";
// } 
// cout<<endl;
// return 0;
// }



