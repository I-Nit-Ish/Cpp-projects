#include<iostream>
#include<math.h>
#include<string> 
using namespace std;
string pal(string n){
    int len=n.length(); 
    cout<<n.length()<<endl;
    bool flag=0; 
    int i=0,j=len-1;
    /*for(j=len;j>=len/2;j--){
        cout<<"j"<<n.at(j)<<endl;
        for(i=0;i<=len/2;i++){
            cout<<"i"<<n.at(i)<<endl;
            if(n.at(i)!=n.at(j)){
                flag=0;  
                cout<<"i"<<n.at(i)<<endl;
                cout<<"j"<<n.at(j)<<endl;
                break;
            }
        }
    }*/
    while(j>=len/2 && i<=len/2){
                cout<<"i-"<<n.at(i)<<endl;
                cout<<"j-"<<n.at(j)<<endl;
            if(n.at(i)!=n.at(j)){
                flag=1;break;
            }
        i++;j--; 
    }
    return (flag==1?  "not pallindrome" : "pallindrome") ;
}
int main (){
    //string a="red";
    //string b="Red"; 
    string a; 
     cout<<"enter string"<< endl;
     cin>>a;
    // cout<<a.length()<<endl;
     cout<<pal(a)<< endl; 
    //  cout<<a.reverse()<<endl; 

    /*if(a.compare(b)!=0){
        cout<<"not same"<<endl;
    }
    else{
        cout<<"same"<<endl; 
    }
    for(int i=0; i<a.length(); i++){
        cout<<a.at(i)<<endl;
    }*/
    
    return 0;
}