#include<bits/stdc++.h>
using namespace std;

void explainPair(){
    pair<int, int> pr1 = make_pair(2, 8);
    cout<<pr1.first<<" "<<pr1.second<<endl;

    pair<int, char> pr2 = make_pair(3, 'R');
    cout<<pr2.first<<" "<<pr2.second<<endl;

    pair<pair<int, int>, char> pr3 = {{4, 6}, 'R'};
    cout<<pr3.first.second<<endl;
}

void explainVector(){
    // vector<int> vec;
    // // vector<int> vec = {7, 8}; it will display 7, 8 in vector 
    // //vector<int> vec(6);  it will display six zeros first
    // vec.push_back(1);
    // vec.push_back(0);
    // vec.push_back(2);

    // cout<<vec.size()<<endl;
    // for(int i = 0; i<vec.size();i++){
    //     cout<<vec[i]<<" ";
    // }
    // cout << endl;

    // //iterator
    // for(auto i : vec){
    //     cout << i << endl;
    // }
    // cout << endl;

    // vector<int> dupVec(vec.begin() + 1, vec.end() - 1);


    vector<int> v = {10, 20, 30, 40};
    // vector <int> v;  empty vector
    // vector<int> v(5); 5 elements all initialized with 0
    // vector<int> v(5, 6); 5 elements all with 6 
    v.push_back(50);
    cout<<endl;
    
    cout<<v.front()<<endl; //10
    cout<<v.back(); //50
    cout<<endl;

    cout<<v[0]<<endl;
    cout<<v[3];
    cout<<endl;

    cout<<v.size();
    cout<<endl;

    for(int x : v){
        cout<<x<< " ";
    }
    cout<<endl;
    
    //v.begin() it points at the first element
    //v.end() points just after the last element 

    for(auto it = v.begin(); it !=  v.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    v.insert(v.begin() + 1, 15);
    for(auto it = v.begin(); it !=  v.end(); it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    v.erase(v.begin() + 1);
    for(auto it = v.begin(); it != v.end(); it++){
        cout<<*it<< " ";
    }
    cout<<endl;

    vector<int> v1 = {6, 8};
    vector<int> v2 = {4, 6};
    v1.swap(v2);
    for(auto it = v1.begin(); it != v1.end(); it++){
        cout<<*it<<  " ";
    }
    v1.clear();
    for(auto it = v1.begin(); it != v1.end(); it++){
        cout<<*it<<  " ";
    }
    cout<<endl;


}

void explainList(){
    list<int> ls = {6, 7, 8, 9};

    ls.push_front(5);

    for(auto it : ls){
        cout<<it<<" ";
    }
    cout<<endl;
}

void explainStack(){
    //LIFO
    stack<int> st;
    st.push(1);
    st.push(7);
    st.push(56);
    st.push(88);
    st.push(9);
    st.push(12);

    // cout<<st.top()<<" ";
    // st.pop();
    // cout<<st.top()<<" ";

    while(st.empty() == false){
        cout<< st.top()<< " "<<endl ;
        st.pop();
    }
    cout<<endl;
}

void explainQueue(){
    //FIFO
    queue<int> q;

    q.push(2);
    q.push(22);
    q.push(23);
    q.push(24);

    while(q.empty() == false){
        cout<<q.front()<<" "<<endl;
        q.pop();
    }
    cout<<endl;

}

void explainPQ(){
    //stores the highest element at the top
    priority_queue<int> pq;
    pq.push(5);
    pq.push(2);
    pq.push(10);
    pq.push(8);

    while(pq.empty() == false){
        cout<<pq.top()<<" ";
        pq.pop();
        cout<<endl;
    }

}

void explainSet(){
    //stores onlu unique elements
    //and in ascending order 
    set<int> st;
    st.insert(2);
    st.insert(21);
    st.insert(12);
    st.insert(25);
    st.insert(28);

    for(auto it : st){
        cout<<it<<" ";
    }
    cout<<endl;

    // cout << st.count(12)<<endl;
    // st.erase(21);
    // st.erase(st.begin() + 1, st.end - 1);
    // auto it = st.find(12);
    // auto it1 = st.begin();
    // it1++;
    // auto it2 = st.end();
    // it2--;
    // st.erase(it1, it2);

    // for(auto it : st){
    //     cout<<it<<" ";
    // }
    //lower bound returns an iterator that points to an element 
    // that is >= mumber given 
    auto it = st.lower_bound(11);
    cout<<*it;

    auto it2 = st.upper_bound(11);
    cout<<*it;
}

void explainMultiSet(){
    multiset<int> ms;
    ms.insert(0);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(2);
    ms.insert(0);
    ms.insert(21);
    ms.insert(21);

    auto it = ms.erase(ms.find(1));
    for(auto it : ms){
        cout<<it<<" ";
    }
    cout<<endl;

    cout<<ms.count(1);
    cout<<endl; 
}

void explainUnorderedSet(){
    unordered_set<int> ms;
    ms.insert(0);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(2);
    ms.insert(0);
    ms.insert(21);
    ms.insert(21);

    for(auto it : ms){
        cout<<it<<" ";
    }
    cout<<endl;

    auto it = ms.find(21);
    cout<<endl;

    // cout<<ms.count(1);
    // cout<<endl; 
}

void explainMap(){
    map<int, string> mpp;
    mpp[1] = "abc";
    mpp[1] = "vik";
    mpp[2] = "bcd";
    mpp[3] = "cat";
    mpp.insert({4, "Raj"});

    for(auto it : mpp){
        cout<<it.first<<"->"<<it.second<<endl; //it stores the values in pair 
    }
    cout<<endl;

    auto it = mpp.find(4);
    cout<<(*it).first<<"->"<<(*it).second<<endl;

    auto it2 = mpp.find(5);
    if(it2 == mpp.end()){
        cout<<"not found"<<endl;
    }
    cout<<endl;
}

void explainUnorderedMap(){
    unordered_map<int, string> mpp;
    mpp[1] = "abc";
    mpp[1] = "vik";
    mpp[2] = "bcd";
    mpp[3] = "cat";
    mpp.insert({4, "Raj"});

    for(auto it : mpp){
        cout<<it.first<<"->"<<it.second<<endl; //it stores the values in pair 
    }
    cout<<endl;

    auto it = mpp.find(4);
    cout<<(*it).first<<"->"<<(*it).second<<endl;

    auto it2 = mpp.find(5);
    if(it2 == mpp.end()){
        cout<<"not found"<<endl;
    }
    cout<<endl;
}

void explainMultiMap(){
    multimap<int, string> m;

    m.insert({1, "Rohan"});
    m.insert({2, "Amit"});
    m.insert({1, "Rahul"});

    for(auto x : m)
    {
        cout << x.first << " " << x.second << endl;
    }
}

void explainSort(){
    int arr[5] = {6, 2, 1, 7, 8};
    sort(arr+1, arr + 4);
    for(int i = 0; i < 5; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    vector<int> vec = {6, 2, 1, 7, 8};
    sort(vec.begin(), vec.end());

    for(auto it : vec){
        cout << it << " ";
    }
    cout<<endl;
}


int main (){
    explainSort();
    return 0;
}

//study more about internal comparator 

