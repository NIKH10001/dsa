// Q-Print the sum of digit of anumber
// #include<iostream>
// using namespace std;
// int main(){
//     int n=10829;
//     int sum=0,k;
//     while(n>0){
//     k=n%10;
//     cout<<k<<" ";
//     sum=sum+k;
//     n=n/10;
// }
// cout<<sum<<endl;
// cout<<endl;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int n=10829;
//     int sum=0,k;
//     while(n>0){
//     k=n%10;
//     if(k%2!=0){
//         sum=sum+k;
//     }
//     cout<<k<<" ";
//     n=n/10;
// }
// cout<<endl;
// cout<<sum;
// }


// Q-reverse a given number
// #include<iostream>
// using namespace std;
// int main(){
//     int n=10829;
//     int sum=0,k;
//     while(n>0){
//     k=n%10; 
//     sum=sum*10 + k;
//     n=n/10;
// }
// cout<<sum;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     while(true){
//     cin>>n;
//     if(n%7==0){
//         cout<<"find"<<n<<endl;
//         break;
//     }
//     else{
//         cout<<"not found"<<endl;
//     }
// }
// return 0;
// // }


// check if a number is prime or not
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the thenumber"<<endl;
//     cin>>n;
//     bool isprime=true;
//     for(int i=2;i<n;i++){
//         if(n%i==0){
//             isprime=false;
//             break;
//         }
//     }
//     if(isprime==true){
//         cout<<"number is prime"<<endl;
//     }
//     else{
//         cout<<"number is not prime"<<endl;
//     }
// return 0;
// }

// optizedapproach
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the thenumber"<<endl;
//     cin>>n;
//     bool isprime=true;
//     for(int i=2;i<sqrt(n);i++){
//         if(n%i==0){
//             isprime=false;
//             break;
//         }
//     }
//     if(isprime==true){
//         cout<<"number is prime"<<endl;
//     }
//     else{
//         cout<<"number is not prime"<<endl;
//     }
// return 0;
// }




//check if an number is even or odd
// #include<bits/stdc++.h>
// using namespace std;
// bool evenorodd(int n){
//     if(n%2==0){
//         return true;
//     }
//     else{
//         return false;
//     }
// }
//  int main(){
//     int n;
//     cin>>n;
//     cout<<evenorodd(n)<<endl;
//  }


// FACTORIAL OF ANUMBER
// #include<bits/stdc++.h>
// using namespace std;
// int facto(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact=fact*i;
//     }
//     return fact;
// }

//  int main(){
//     int n;
//     cin>>n;
//     cout<<facto(n)<<endl;
//     return 0;
//  }



// 2nd-methodcheck number is priem or not-2nd 
//  #include<bits/stdc++.h>
// using namespace std;
// bool isprime1(int n){
//     if(n<=1){
//         return false;
//     }
//    for(int i=2;i*i<=n;i++){
//     if(n%i==0){
//         return false;
//     }
//    }
//    return true;
// }
//  int main(){
//     int n;
//     cin>>n;
//     cout<<isprime1(n)<<endl;
//  }


// wWAF TO FIND BINOMIAL COEEFFICEINT FOR GIVEN AND R
// #include<bits/stdc++.h>
// using namespace std;
// int factorial(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact=fact*i;
//     }
//     return fact;
// }
// int BINOMIAL(int n,int r){
//     int val1=factorial(n);
//     int val2=factorial(r);
//     int val3=factorial(n-r);
//     int result=val1/(val2*val3);
// return result;
// }

//  int main(){
//     cout<<BINOMIAL(5,2)<<endl;
//     return 0;
//  }

//  optimized appraoch
// #include<bits/stdc++.h>
// using namespace std;

// long long binomial(int n, int r) {
//     if (r > n) return 0;

    // Take advantage of symmetry
//     if (r > n - r)
//         r = n - r;

//     long long result = 1;

//     for (int i = 0; i < r; i++) {
//         result = result * (n - i);
//         result = result / (i + 1);
//     }

//     return result;
// }

// int main() {
//     int n, r;
//     cin >> n >> r;

//     cout << binomial(n, r) << endl;

//     return 0;
// }


// primen no inrange
// #include<bits/stdc++.h>
//  using namespace std
// bool isprime1(int n){
//     if(n<=1){
//         return false;
//     }
//    for(int i=2;i*i<=n;i++){
//     if(n%i==0){
//         return false;
//     }
//    }
//    return true;
// }
// void isprime(int n){
//     for(int i=2;i<=n;i++){
//         if(isprime1(i)==true){
//             cout<<i<<" ";
//         }
//     }
//     cout<<endl;
// }
// int main(){
// int n;
// cin>>n;
// isprime(n);
// }


// hcf/gdc
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n1,n2;
//     int largest=1;
//     cin>>n1>>n2;
//     for(int i=1;i<=min(n1,n2);i++){
//         if(n1%i==0 && n2%i==0){
//             largest=i;
//         }
//     }
//     cout<<largest;
// }



// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n1,n2;
//     int largest=1;
//     cin>>n1>>n2;
//     for(int i=min(n1,n2);i>=1;i--){
//         if(n1%i==0 && n2%i==0){
//             largest=i;
//             break;
//         }
//     }
//     cout<<largest;
// }



// fibonacci
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int first=0;
//     int second=1;
//     int current;
//     if(n==1){
//         cout<<first<<endl;
//         return 0;
//     }
//     if(n==2){
//         cout<<second<<endl;
//         return 0;
//     }
//     for(int i=3;i<=n;i++){
//         current=first+second;
//         first=second;
//         second=current;
//     }
//     cout<<current<<endl;
//     return 0;
// }


// fibonacci
// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int first=0;
//     int second=1;
//     int current;
//     if(n>=1){
//         cout<<first<<endl;
//     }
//     if(n>=2){
//         cout<<second<<endl;
//     }
//     for(int i=3;i<=n;i++){

//         current=first+second;
//         cout<<current<<endl;
//         first=second;
//         second=current;
//     }
//     return 0;
// }


// hcf
// #include <bits/stdc++.h>
// using namespace std;
// int gcd(int a,int b){
//     if(a==0){
//     return b;
//     }
// if(b==0){
// return a;
// }
// while(a!=b){
//     if(a>b){
//         a=a-b;
//     }
//     else{
//         b=b-a;
//     }
// }
//     return a;
// }

// int main(){
//     int a,b;
//     cin>>a>>b;
//     int ans=gcd(a,b);
//     cout<<ans<<endl;
//     return 0;
// }


//finf GDC/HCF
// #include<bits/stdc++.h>
// using namespace std;
// int HCFANDLCM(int n1,int n2){
//     int a1=n1;
//     int a2=n2;
//     while(n1%n2!=0){
//         int rem=n1%n2;
//         n1=n2;
//         n2=rem;
//     }
//     return n2;
//     // int gcd=n2;
//     // int lcm=(a1*a2)/gcd;
// }
// int main(){
//     int n1,n2;
//     cin>>n1>>n2;
// cout<<"hcf"<<HCFANDLCM(n1,n2);
// }



// FIND LCM
// #include<bits/stdc++.h>
// using namespace std;
// int HCFANDLCM(int n1,int n2){
//     int a1=n1;
//     int a2=n2;
//     while(n1%n2!=0){
//         int rem=n1%n2;
//         n1=n2;
//         n2=rem;
//     }
//     int lcm=(a1*a2)/n2;
//     return lcm;

// }
// int main(){
//     int n1,n2;
//     cin>>n1>>n2;
// cout<<"LCM"<<HCFANDLCM(n1,n2);
// }


// find wheter a gieven nu,ber is pythasgoras or not
// #include<bits/stdc++.h>
// using namespace std;
// bool Pythagoras(int n1,int n2,int n3){
//     int max=n1;
//     if(n2>=max){
//         max=n2;
//     }
//     if(n3>=max){
//         max=n3;
//     }
//     if(max==n1){
//         return ((n2*n2+n3*n3)==(n1*n1));
//       
//     }
//     else if(max==n2){
//       return true ((n1*n1+n3*n3)==(n2*n2));
//         
//     }
//     else{
//         return ((n1*n1+n2*n2)==(n3*n3));
//      
//     }
//  return false;
// }
// int main(){
//     int n1,n2,n3;
//     cin>>n1>>n2,n3;
// cout<<"pythogoreans triplets"<<Pythagoras(n1,n2,n3);
// }


// #include<bits/stdc++.h>
// using namespace std;

// bool Pythagoras(int n1, int n2, int n3) {
//     int maxNum = max(n1, max(n2, n3));

//     if(maxNum == n1) {
//         return (n2*n2 + n3*n3 == n1*n1);
//     }
//     else if(maxNum == n2) {
//         return (n1*n1 + n3*n3 == n2*n2);
//     }
//     else {
//         return (n1*n1 + n2*n2 == n3*n3);
//     }
// }

// int main() {
//     int n1, n2, n3;
//     cin >> n1 >> n2 >> n3;

//    cout<< (Pythagoras(n1, n2, n3))<<endl;
// }


// #include<bits/stdc++.h>
// using namespace std;

// bool Pythagoras(int a, int b, int c) {
//     int maxNum = max(a, max(b, c));

//     if(maxNum == a) {
//         return (b*b + c*c == a*a);
//     }
//     else if(maxNum == b) {
//         return (a*a + c*c == b*b);
//     }
//     else {
//         return (a*a + b*b == c*c);
//     }
// }

// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;

//     bool result = Pythagoras(a, b, c);

//     if(result == true)
//         cout << "true";
//     else
//         cout << "false";
// }



#include<iostream>
using namespace std;
void bintodec(int n){
    int n1=n;
    int dec=0;
    int pow=1;
while(n>0){
    int lastdigit=n%10;
      dec=dec+lastdigit*pow;
      pow=pow*2;
        n=n/10;
}
cout<<dec;
}
int main(){
int n;
cin>>n;
bintodec(n);
}