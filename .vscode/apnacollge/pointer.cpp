// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int a=10;
//     cout<<&a<<"\n";
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int a=10;
//     int *b=&a;
//     int* c=&a;
//     cout<<&a<<endl;
//     cout<<b<<endl;
//     cout<<*b<<endl;
//     cout<<c<<endl;
//     cout<<*c<<endl;
//     return 0;
// }

// dereference operator
// #include<iostream>
// using namespace std;
// int main(){
//     int a=10;
//     int *b=&a;
//     cout<<&a<<endl;
//     cout<<*(&a)<<endl;
//     cout<<b<<endl;
//     cout<<*b<<endl;
//     return 0;
// }


// modifying the value using pointer
// #include<iostream>
// using namespace std;
// int main(){
//     int a=10;
//     int *b=&a;
//    *b=30;
//    cout<<a<<endl;
//     return 0;
// }



// pass by reference using pionter
// #include<iostream>
// using namespace std;
// void changeA(int *ptr){
//     *ptr=30;
//     cout<<*ptr<<endl;
// }
// int main(){
//     int a=10;
//    changeA(&a);
//    cout<<a<<endl;
//     return 0;
// }


// paas bby reference usingreference varaible
#include<iostream>
using namespace std;
void changeA(int &a){
    a=20;
    cout<<a<<"\n";
}
int main(){
    int a=10;
    changeA(a);
    cout<<a<<"\n";
    return 0;
}