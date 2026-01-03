# include <iostream>
using namespace std; 

int main (){
    int n=6; 
    int arr[n]={4,6,1,7,8,3};
    int count=1; 
     while (count<n){
         for(int i=0; i<n-count; i++){
             if(arr[i]>arr[i+1]){
                 int temp=arr[i+1];
                 arr[i+1]=arr[i];
                 arr[i]=temp; 
             }
         }
        count++;  
     }

    for(int i=0; i<n; i++){
        cout<< arr[i]<< " "; 
    }
    cout<<endl; 
    return 0;
}