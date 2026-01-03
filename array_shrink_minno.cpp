#include <iostream>
#include <climits>
using namespace std; 

int main() {
     int n=4; 
     int i=0; 
     int k=0;
     //int minno; 
     int minno=INT_MAX;
   // int minno[n]={INT_MAX}; // INT_MAX, INT_MAX, INT_MAX};  //when not putting n, then program not running, maybe bcz too much memory 
     //int newminno;         // instead of updating minno, using array to store no, then inc the array index worked, downside more memory req
    // int j=0;               // should hv thought of it as, all minno, being data of the same type
     int arr[n]={2, 7, 6, 8};

   // while (i<n){                     //(n>0) 
    for (int j=0; j<n; j++)
       // int minno=INT_MAX; 
      // minno=INT_MAX; // this gives error idk why 
    {
     for (int i=j; i<n; i++){
         cout<<arr[i]<<" ";             // another variabel j, another loop? 
       // minno[k]= min(minno[k], arr[i]);          // how to update minno?  instead of minno compare i, i+1
            minno= min(minno, arr[i]);
        /*  if (minno>arr[i])
        {
            minno=arr[i]; 
        }*/

       /* if (arr[j]<arr[i]){
            minno= arr[j]; 
        }*/

     }
     cout<<endl; 
    // cout<<minno[k]<<endl;    // flush value? 
    // k++; 
     cout<<minno<<endl;  
     minno=INT_MAX;  // updating here with int max was enough no need of array lol XD
     // i++; 
    // n--;  
    }


    return 0;
}