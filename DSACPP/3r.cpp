// #include<bits/stdc++.h>
// using namespace std;
// void explainpair(){
//     pair<int,int>p={1,3};
//     cout<<p.first<<" "<<p.second<<endl;
//     pair<int,pair<int,int>>p2={1,{3,4}};
//     cout<<p2.first<<" "<<p2.second.second<<p2.second.first<<endl;
//     pair<int,int>arr[]={{1,2},{2,5},{5,1}};
//     cout<<arr[1].second<<endl;
// }



// void explainVector(){

//     vector<int> v;
//     v.push_back(1);
//     v.emplace_back(2);

//     vector<pair<int,int>>vec;
//     v.push_back({1,2});
//     v.emplace_back(1,2) ;

//     vector<int> v(5,100);

//     vector<int>v(5);

//     vector<int> v1(5,20);
//     vector<int> v2(v1);
   
    
//     vector<int>::iterator it=v.begin();
//     it++;
//     cout<<*(it)<<" ";

//     it=it+2;
//     cout<<*(it)<<" ";

//     vector<int>::iterator it=v.end();
//     vector<int>::iterator it=v.rend();
//     vector<int>::iterator it=v.rbegin();

//     cout<<v[0]<< " "<<v.at(0);
//     cout<<v.back()<<" ";

//     for(vector<int>::ieteratorit=v.begin();it!=v.end();it++){
//         cout<<*(it)<<" ";
//     }
//     for(auto it=v.begin();it !=v.end();it++){
//         cout<<*(it)<<" ";
//     }
//     for(auto it:v){
//         cout<<it<<" ";
//     }
// }



// void explainvector(){
//     //{10,20,12,23}
//     v.erase(v.begin()+1)//{10,12,23}
//     //{10,20,12,23,35}
//     v.erase(v.begin()+2,v.begin()+4);//{10,20,35}[start,end]]

//     vector<int>v(2,100);
//     v.insert(v.begin(),300);
//     v.insert(v.begin()+1,2,10);//

//     vector<int> copy(2,50);//{50,50}
//     v.insert(v.begin(),copy.begin(),copy.end());


//     //{10,20}
//     cout<<v.size();

//     // {10,20}
//     v.pop_back();//{10}

//     //v1 -->{10,20}
//     //v2 -->{30,40}
//     v1.swap(v2); // v1 -->{30,40},v2--{10,20} 

//     v1.clear(v2);//

//     cout<<v.empty();
// }



// LIST
// void explainlist(){
//     list<int> ls;
//     ls.push_back(2);
//     ls.emplace_back(4);

//     ls.push_front(5);
//     ls.emplace_front(1);{2,4};
// }
// int main(){
//     void explainvector();
//     return 0;
// }



//  DEQUE
// void explainDeque(){
//     deque<int> dq;
//     dq.push_back(1); //{1}
//     dq.emplace_back(2); //{1,2}
//     dq.emblace_front(4);//{4,1,2}
//     dq.emblace_front(3);//{3,4,1,2}

//     dq.pop_back();//{3,4,1}
//     dq.pop_front();// {4,1}
//     dq.back();
//     dq.front();

// }


// void explainStack(){
//     stack<int> st;
//     st.push(1);
//     st.push(2);
//     st.push(3);
//     st.push(3);
//     st.emplace(5);

//     cout<<st.top();
//     st.pop();
//     cout<<st.size();
//     cout<<st.empty();
    
//     stack<int>st2,st2;
//     st1.swap(st2);
// }

// void explainQueue(){
//     queue<int>q;
//     q.push(1)
//     q.push(2)
//     q.emplace(4);
//     q.back()+=5
//     cout<<q.back();
//    //Q is{1,2,9}
//     cout<<q.front();

//     q.pop();//{2,9}
//     cout<<q.front();
// }



// void explanPQ(){  //maximum heap
//     PRIORITY_queue<int>pq;
//     pq.push(5);//
//     pq.push(2);//
//     pq.push(8);//
//     pq.emplace(10);
//     cout<<pq.top();
//     pq.pop();
//     cout<<pq.top();
//     //minumi,u heap
//     priority_queue<int>,greater<int>>pq;
//     pq.push(5);
//     pq.push(2);
//     pq.push(8);
//     pq.emplace(10);
//     cout<<pq.top();
// }



// void explianset(){
//     set<int>st;
//     st.insert(1);
//     st.emplace(2);
//     st.insert(2);
//     st.insert(4);
//     st.insert(3);

//     //{1,2,3,4,5}
//     auto it=st.find(3);
//     //{1,2,,4,5}
//      auto it=st.find(6);
//     //{1,4,5}
//      st.erase(5);
//      int cnt=st.count(1);

//      auto it =st.find(3);
//      st.erase(it);

//      //{1,2,3,4,5}
//      auto it1=st.find(2);
//      auto it2=st.find(4);
//      st.erase(it1,it2);//after erase{1,4,5}{first,last}

//      //lower_bound() and upper_bound function works in the same ways
//      auto it=st.lower_bound(2);
//      auto it=st.upper_bound(3);
// }

// void explainMutliset(){
//     //evereything is same a s set
//     //only store duplicates element also
//  multise<int>ms;
//  ms.insert(1);//{1}
//  ms.insert(1);
//  ms.insert(1);

//  ms.erase(1);//all 1''s erasesf
//  int count=ms.count(1);
//  //only a single one erased
//  ms.erases(ms.find(1));

//  ms.erase(ms.find(1),ms.find(1)+2);{start,end}
//  //

// }
// void explainUSet(){
//     undordered set<int>st;
    //lower_bound and upper_bound function
    //does not works,rest all functions are samw
    //as above,it does not stores in any
    //particular order it has a better complexiry
    //than set in most cases,except some when collision happens

// }



// void explainMap(){
//     map<int,int>mpp;
//     map<int,pair,int,int>>mpp;
//     map<pair<int,int>mpp;
//     mpp[1]=2;
//     mpp.emplace({3,1});
//     mpp.nsert({2,4};
//     mpp[{2,3}])=10;
//     {
//         {1,2}
//         {2,4}
//         {3,1}
//     }
//     for(auto it:mpp){
//         cout<<it.first<<" "<<it.sesond<<endl;
//     }
//     cout<<mpp[1];
//     cout<<mpp[5];

//     auto it=mpp.find(3);
//     cout<<*(it).sesond;

//     auto it=mpp.find(5);

//     auto it=mpp.lower_bound(2);
//     auto it=mpp.upper_bound(3);

// }
// void explainMutlimap(){
//     //same as set and unorder_set difference.
// }

// bool com(pair<int,int>p1,pair<int,int>p2){
//     if(p1.second<p2.second){
//         return true;
//     }else if(p1.second==p2.second){
//         if(p1.first>p2.second) return true;
//     }
//     return false;
// }

// bool comp(pair<int,int>p1,pair<int,int>p2){
//     if(p1.second>p2.second) return true;
//     if(p1.second<p2.second) return false;
//     if(p1.first>p2.first) return true;
//     return false;
// }


// void explainExtra(){
//     sort(a,a+n);
//     sort(v.begin(),v.end());

//     sort(a+2,a+4);

//     sort(a,a+n,greater<int>);//sort in descendind order
//     print<int,int>a[]={(1,2),{2,1},{4,1}};
//     sort(a,a+n,comp);//comparraators
//     //{{4,1},{2,1},{1,2}};

//     int num=7;
//     int cnt=_builtin_popcount();

//     long long num=165786578687;
//     int cnt=_builtin_popcountll();

//     string s="123";
//     sort(s.begin(),s.end())
//     do{
//         cout<<s<<endl;
//     }while(next_permuation(s.begin()),s.end());
//     int maxi=*max_element(a,a+n);//maximum element in arrat
// }
// int main(){
//     return 0;
// }

// #include<bits/stdc++.h>
// using namespaces std;
// int main(){
//     int n;
//     cin>>n;
//     int a[n];
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     sort(a,a+n);
//     for(int i=0;i<n;i++){
//         cout<<a[i]<<" ";
//     }
//     cout<<endl;
//     int *ptr =lower_bound(a,a+n,26);
//     cout<<(*ptr)<<endl;
// }


//array-upperbound and lower bound
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int a[n];   // works in GCC (VLA)
//     for(int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     sort(a, a + n);

//     for(int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }
//     cout << endl;

//     // int *ptr = lower_bound(a, a + n, 7);-log of n
//     //  cout << *ptr << endl;//

//     int *ptr = upper_bound(a, a + n, 7);//--log f n
//      cout << *ptr << endl;//output--8
//     // if (ptr != a + n) {
//     //     cout << *ptr << endl;
//     // } else {
//     //     cout << "No element >= 26 found" << endl;
//     // }
//     return 0;
// }


// vector
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     // works in GCC (VLA)
//     for(int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     sort(a.begin(), a.end());

//     for(int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }
//     cout << endl;

//     auto it= lower_bound(a.begin(),a.end(), 5);
//      cout << *it<< endl;//

    // int *ptr = upper_bound(a, a + n, 7);//--log f n
    //  cout << *ptr << endl;//output--8
    // if (ptr != a + n) {
    //     cout << *ptr << endl;
    // } else {
    //     cout << "No element >= 26 found" << endl;
    // }
//     return 0;
// }


// set
#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    set<int> s;
    // works in GCC (VLA)
    for(int i = 0; i < n; i++) {
        int x;
        cin>>x;
        s.insert(x);
    }
    int key;
    cin>>key;//
    auto it=s.lower_bound(key);
      cout <<key<< endl;//
}

    