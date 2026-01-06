// #include<bits/stdc++.h>
#include "common.h"l
#include<iostream>
#include <vector>
#include <list>
#include <stack>
#include<map>
#include <numeric>

using namespace std;

void explainPair()
{
    // pair<int , int > pr1={2,3};
    pair<int , int > pr1=make_pair(2,3);
    // cout<<pr1.first<<" "<<pr1.second<<endl;
    
    // pair<pair<int,char>,int> pt2={{2,'yash'},3};
    // cout<<pt2.first.first<<" "<<endl;
}

void explainVectors(){
   vector<int> vec={1,2,3,4};
    vec.push_back(5);
    vec.emplace_back(6);
    // cout<<vec.size()<<endl;   
    for(int i=0;i<vec.size();i++){
        // cout<<vec[i]<<" ";
    }

    // vector<int>::iterator beginitr=vec.begin();
    auto beginitr=vec.begin();
    vector<int>::iterator enditr=vec.end();
    for(vector<int>::iterator i =beginitr;i<enditr;i++){
        // cout<<*i<<endl;
    }
    //For-each loop
    auto vectorend=vec.end();
    // cout<<*vectorend<<endl;
    // cout<<*vectorend;
    for(auto i:vec){
        // cout<<i<<" ";
    }
    // reverse Begin, end
    auto reversebegin=vec.rbegin();
    auto reverseend=vec.rend();
    for(auto  i=reverseend;i<=reversebegin;i++){
        // cout<<*i<<" ";
    }
    //Duplicate vector AND ERASE METHOD and insert 
    vector<int > dupVec={1,1,1,1,2,3,4,5,6};
    dupVec.erase(dupVec.begin()+1 ,dupVec.end()-5);
    // dupVec.clear();
    dupVec.insert(dupVec.begin(),4,99);
    for(int i:dupVec){
        // cout<<i<<" ";
    }
        // cout<<dupVec[1];
        // cout<<dupVec.at(2) ;
}

void listlearn(){
    list <int> ls={2,3,4};
    ls.push_front(1);
    for(auto i:ls){
        // cout<<i<<" ";
    }
    cout<<ls.front();

};

void dequelearn(){
// Deque and List  follow a datatype of linked list
// Vector follows a datatype of a vector 

}

void stacklearn(){
  stack<int> st;
  st.push(1);
  st.push(2);
  st.push(3);

//   cout<<st.top()<<endl;
//   st.pop();
//   cout<<st.top()<<endl;
//    st.pop();
//   cout<<st.top()<<endl;
//   st.pop();
    while (st.empty()==false)
    //yaha pe st.empty true ya fale return rta hai 
    {
        // cout<<st.top();
        st.pop();
    }
    
};

void queuelearn(){
    queue <int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    while(q.empty()==false){
        cout<<q.front();
        q.pop();
    }
};

void priorityqueue(){
        // priority_queue<int> pq; 
        //if you want te heap from smallest element 
        priority_queue<int,vector<int>,greater<int>> pq;
        pq.push(1);
        pq.push(13);
        pq.push(16);
        pq.push(100);
        pq.push(111);

        while(pq.empty()==false){
            cout<<pq.top()<<endl;
            pq.pop();
        }
}

void setlearn(){
    //this stores only unique elements 
    //and in ascending order
    set<int> st;
    st.insert(1);
    st.insert(12);
    st.insert(13);
    st.insert(12);
    st.insert(123);
    st.insert(121);

    // auto it=st.find(13);
    // if(it!=st.end()){
        // cout<<*it;
    // }
    for (auto it :st){
        cout<<it<<" ";
    }
    cout<<"  "<<endl;
    // cout<<st.count(12);
    //Erase operation 
    // auto it=st.begin();
    // it++;
    // auto itend=st.end();
    // itend--;
    // st.erase(it,itend);
    // for (auto i :st){
    //     cout<<i<<endl;
    // }
    //lower_bound upper_bound
       //returns and iterator that points to an element 
       //that is >=number given 
    // auto it=st.lower_bound(50);

    // ----- Upper Bound-----
    //returns number only  >  number given 
    // auto it=st.upper_bound(12);
    // cout<<*it;

}
 
void multisetlearn() {
    multiset <int> ms;
   ms.insert(3);
   ms.insert(3);
   ms.insert(333);
   ms.insert(333);
   ms.insert(3);
   ms.insert(32);
   ms.insert(22);
   
   auto it1=ms.find(3); //-> This will point to the first element 
    auto iterase=ms.erase(it1);//-> This will erase all instances of  the iterator
 //adding a it1 in erase only deletes that particular element 
   for(auto it:ms){
    //   cout<<it<<" "<<endl;
   }
   cout<<ms.count(3)<<endl;
}

void unorderedlistlear(){
    // unordered_set<int> unset;
    //these will store eleent in unordered format 
    //we require this because it has a constant timecomplexity so it is faster 
     //lower bound uper boudn does not work here 
}

void maplearn(){
   map<int,string> mp;
   mp[1]="abc";
   mp[2]="Yash";
   mp[3]="Soham";

   mp.insert({4,"hitesh sir"});
//    for(auto it :mp ){
    // cout<<it.first<<" "<<it.second<<endl;
//    }

   auto it=mp.find(5 );
//    cout<<(*it).first<<" "<<(*it).second<<endl;
   if(it==mp.end()){
    cout<<"not found ";
   }

}

void multimaplearn(){
 multimap<int,char> mm;
    mm.insert({3,'b'});
    mm.insert({3,'b'});
    mm.insert({2,'a'});
    mm.insert({5,'m'});
    mm.insert({3,'c'});

    // for(auto it:mm){
        // cout<<it.first<<" "<<it.second<<endl;
    // }
    auto it=mm.equal_range(3);
    for( auto i=it.first;i!=it.second;i++){
        cout<<(*i).first<<"  "<<(*i).second<<endl; 
    }
};

void sortlearn(){
    vector<int> vec={6,8,2,1,4,7};
    sort(vec.begin(),vec.end());
    for(auto it:vec){
        cout<<it<<endl;
    }
}

void accumulatelearn(){
    int arr[]={2,2,4,5,2};
    cout<<accumulate(arr,arr+3,0);
}

void countlearn(){
    int arr[]={2,2,4,5,2};
    cout<<count(arr,arr+5,2);
}

void findlearn(){
    int arr[]={2,2,4,5,2};
    auto it=find(arr,arr+5,2);
    cout<<*it<<endl;
}

void permutationlearn(){
    string str="abc";
    do
    {
        cout<<str<<endl;
    } 
    // while (next_permutation(str.begin(),str.end()));
    while (next_permutation(str.begin(),str.begin()+2));
    // This way you can get a set of permuattin 
}

void maxelementlearn(){
    int arr[]={2,2,4,5,2};
    auto it=max_element(arr+1,arr+4);
    cout<<*it ;   
    
}

void reverse(){
    int arr[]={2,2,4,5,2};
    reverse(arr,arr+4);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<endl;
    }
}
bool internalcomparator(int el1, int el2){
   if(el1<el2) return false;
   return true;
}

    void comparator()
{
    int arr[]={2,2,4,5,2};
    sort(arr+1,arr+5,internalcomparator);

    for(int i=0;i<4;i++){
        cout<<arr[i]<<" ";
    }
}

int main()
{
    // explainPair();
    // explainVectors();
    // listlearn();
    //   dequelearn();
    // stacklearn();
    // queuelearn();
    // priorityqueue();
    // setlearn();
    // multisetlearn();
    // unorderedlistlear();
    // maplearn();
    // multimaplearn();
    // sortlearn();
    // accumulatelearn();
    // countlearn();
    // permutationlearn();
    // maxelementlearn();
    reverse();

}