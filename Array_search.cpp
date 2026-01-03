#include <iostream>
using namespace std;

int linsearch( int arr[6], int key ){
    for(int i=0; i<5; i++){
        if (arr[i]==key)
        return i; 
        // return "found"; why does this not work? 
    }
    return -1; 
}

int bisearch(int arr[6], int key){
    int s= 0;
    int e= 5; //n-1
    while(s<=e){
        int m= (s+e)/2;
         
         if (arr[m]==key){
             return m;
            }
         else if(arr[m]>key){ //(key< arr[m])
             e=m-1; 
         }
         else { //(key> arr[m] )
             s=m+1;
         }

    }
    return -1; 
}

int main () {
int arr[6]={2,3,4,6,7,9};               // try taking arr from user, try printing pos of key, using function, using continue break 
int key;
cout<< "enter key"<< endl; 
cin>> key; 

// cout<< linsearch( arr, key)<< endl; 
cout<< bisearch( arr, key)<< endl; 

/*
for(int i=0; i<5; i++)
{
 if(arr[i]==key){
    cout<< "found"<< endl; 
    break; 
 }
 else{
     cout<<"-1"<< endl;
     break; 
 }
}
*/

return 0;
}