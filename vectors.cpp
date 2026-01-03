#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int> v(INT16_MAX, 1);
   // for (int i=1; i<=5; i++)
   // v.push_back(i);
    for(int i=0; i<INT16_MAX; i++)
    cout<<v[i]<<endl; 
   // cout<<v.capacity()<<endl; 

    // take input in real time, push pop from a certain index, 
    return 0;
}