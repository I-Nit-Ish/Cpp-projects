#include<iostream>
using namespace std;

int main() {
     int n;
     cout<<"enter n"<< endl;
     cin>>n; 
    // cout<<n+1<< endl; 

  int array[n];
    // int array[5]={23,54,67,90,12};

    for(int i=0; i<n; i++)
    {
        cin>>array[i];
    }

    for(int i=0; i<n; i++)
    {
        cout<<array[i]<<endl;

    }

return 0; 
}