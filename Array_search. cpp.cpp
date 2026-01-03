#include <iostream>
using namespace std;

int main () {
int arr[6]={4,6, 9, 2, 3, 7};               // try taking arr from user, try printing pos of key, using function, using continue break 
int key;
cout<< "enter key"<< endl; 
cin>> key; 

for(i=0; i<6; i++)
{
 if(arr[i]=key){
    cout<< "found"<< endl; 
 }
 else{
     cout<<-1<< endl; 
 }
}



return 0;
}