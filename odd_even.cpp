#include<iostream>
using namespace std; 
string odd_even(int n){
 return (n>0? (((n%10)%2)? "odd" : "even"): "not valid");
}
int main(){
    int n; 
    cout<<"Enter no."<<endl;
    cin>>n;
    //if (n>0)
    //cout<<(n%2? "odd" : "even"); 
    //else cout<<"not valid";
    //cout<< (n%10%2); 
    cout<<odd_even(n); 
    // use func, check only last bit for easier computation instead of claculating big no.s 
   
    return 0; 
}