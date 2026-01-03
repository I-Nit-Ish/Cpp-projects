#include <iostream>
#include <climits>
using namespace std; 

int main(){ //try another way of doing it, combine minno shrink 
    int n=4; 
 int arr[n]={2, 7, 6, 8};
    for (int i=0; i<n-1; i++){  // why u couldnt think of it this way? loop is for repeating, wht is repeating here? 
        for(int j=i+1; j<n; j++){ //instead of shrink swap
            if(arr[j]< arr[i]) //instead of if condition, find min using min func & its pos then swap? 
            { int temp=arr[j];
             arr[j]=arr[i];
             arr[i]=temp;
            }
        }
    }   

     for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<endl;

    }

    return 0;
}