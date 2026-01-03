#include<iostream>
using namespace std;
string hey_lol (){
  //cout<<"Hey lol World"<< endl;
   return "Hey lol World\n";
  // return 0; 
}
string printno(string m){
  //return m; 
   cout<< m<< endl; 
  
}
int main(){
    // hey_lol(); 
    cout<< hey_lol();
    string n;
    cout<<"enter no."<<endl; 
    cin>>n; 
    printno(n);
    //cout<< printno(n)<< endl; 
    // cout<<n; 
    //cout<<n; 
    // cout<<"Hey lol World"<< endl;
    // print using a func, print no. using a func, incriment no. using a func
    return 0;
} 