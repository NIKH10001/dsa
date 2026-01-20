// #include<iostream>
// using namespace std;
// int main(){
//     string s1;
//     cin>>s1;
//     cout<<s1;
//     string s2;
//     getline(cin,s2);
//     cout<<s2;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int age;
//     cin>>age;
//     if(age>18 && age<50){
//         cout<<"adult";
//     }
//     else if(age>=50&& age<=100){
//         cout<<"super adult";
//     }
//     else{
//         cout<<"not adult";
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<<"enter the marks";
//     cin>>marks;
//     if(marks>=80 && marks <=80){
//         cout<<"grade A";
//     }
//     else if(marks>=79 && marks <=60){
//         cout<<" grade B";
//     }
//     else if(marks=59 && marks <=50){
//         cout<<"grade C";
//     }
//     else if(marks >=49 && marks <=45){
//         cout<<"grade D";
//     }
//     else if(marks >=44 && marks <=25){
//         cout<"grade E";
//     }
//     else{
//         cout<<"grade F"
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int marks;
//     cout << "Enter the marks: ";
//     cin >> marks;

//     if (marks >= 80 && marks <= 100) {
//         cout << "Grade A";
//     }
//     else if (marks >= 60 && marks <= 79) {
//         cout << "Grade B";
//     }
//     else if (marks >= 50 && marks <= 59) {
//         cout << "Grade C";
//     }
//     else if (marks >= 45 && marks <= 49) {
//         cout << "Grade D";
//     }
//     else if (marks >= 25 && marks <= 44) {
//         cout << "Grade E";
//     }
//     else if (marks >= 0 && marks < 25) {
//         cout << "Grade F";
//     }
//     else {
//         cout << "Invalid marks";
//     }

//     return 0;
// }




// #include <iostream>
// using namespace std;

// int main() {
//     int arr[5];
//     cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];
//     cout<<arr[3];   
//     return 0;
// }


//2d array
// #include <iostream>
// using namespace std;
// int main() {
//     int arr[3][5];
//     arr[1][3]=78;
//     cout<<arr[1][3];
//     return 0;
// }

// 2D ARRAY
// #include <iostream>
// using namespace std;
// int main() {
//     int arr[3][5];
//     cout<<"enter two 2 dararay"<<endl;
//    for(int i=0;i<3;i++){
//     for(int j=0;j<5;j++){
//         cin>>arr[i][j];
//     }
//    }
//    cout<<"answer is"<<endl;
//    for(int i=0;i<3;i++){
//     for(int j=0;j<5;j++){
//         cout<<arr[i][j]<<" ";
//     }
//     cout<< endl;
//    }
//     return 0;
// }


// STRING IN ARRAY
// #include <iostream>
// using namespace std;
// int main() {
//     string s="nikhil";
//     cout<<s[2];
// }


// length of STRING IN ARRAY
// #include <iostream>
// using namespace std;
// int main() {
//     string s="nikhil";
//     int len =s.size();
//    s[len-1]='z';
//     cout<<s[len-1];
//     return 0;
// }



// Example 1: Basic Example
// string s = "cat";
// int len = s.size();
// cout << len;

// Example 2: Finding Last Character
// int len = s.size();
// cout << s[len-1];

// Example 3: Change Last Character
// string s = "book";
// int len = s.size();
// s[len-1] = 's';
// cout << s;


//function
// #include<iostream>
// using namespace std;
// void printName(){
//     cout<<"hey striver"<<endl;
// }
// int main(){
//     printName();
//     printName();
//     return 0;
// }



// #include<iostream>
// using namespace std;
// void printName(string name){
//     cout<<"hey striver"<<" "<<name<<endl;
// }
// int main(){
//   string name;
//   cin>> name;
//   printName(name);
//     return 0;
// }


// 
// #include<iostream>
// using namespace std;
// int sum(int num1,int num2){
//     int num3=num1+num2;
//     return num3;
// }
// int main(){
//     int num1,num2;
//     cin>>num1>>num2;
//     int result=sum(num1,num2);
//     cout<<result;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int max(int num1,int num2){
//     if(num1>=num2){
//         return num1;
//     }
//     else{
//         return num2;
//     }
// }
// int main(){
//     int num1,num2;
//     cin>>num1>>num2;
//     int minimum=max(num1,num2);
//     cout<<minimum;
//     return 0;
// }


// pss vy rfefrence
// #include<iostream>
// using namespace std;
// void dosomething(int &num){
//     cout<<num<<endl;
//     num+=5;
//     cout<<num<<endl;
//     num+=5;
//     cout<<num<<endl;
// }
// int main(){
//     int num=10;
//     dosomething(num);
//     cout<<num<<endl;
//     return 0;
// }

// pass by referenece
// #include<iostream>
// using namespace std;
// void dosomething(int arr[],int n){
//     arr[0]+=100;
//     arr[0]=arr[0]+100;
//     cout<<"valueof inside function"<<arr[0]<<endl;
// }
// int main(){
//     int n=5;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     dosomething(arr,n);
//     cout<<"value inside main"<<arr[0]<<endl;
//     return 0;
// }