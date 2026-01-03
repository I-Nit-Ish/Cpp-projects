#include <iostream>
#include <queue>
using namespace std; 

struct Node{
int data;
struct Node* left; 
struct Node* right;
 Node(int val){
    data= val;
    left=NULL;
    right=NULL; 
 }
};

int k_level_sum(Node* root, int k){
if(root==NULL){
  return -1; 
}
    
  queue <Node*> q;  //use vector?
  q.push(root);
  q.push(NULL); 
  int count=0; 
    int sum=0; 

  while(!q.empty()){  //count++;, if count=k; sum+=
    Node* node=q.front(); 
    q.pop();
    if(node!=NULL){
    //cout<<node->data<<" "; 
    if(count==k){
        sum+=node->data; 
    }
    if(node->left)
      q.push(node->left);
    if(node->right)
      q.push(node->right); 
    }
    else if(!q.empty()){   //?
    q.push(NULL); 
    count++; 
    }
  }
  return sum; 
  //implemet using height & for loop, see g4g 
}
int main(){
    
    struct Node* root= new Node(1); //why node*? why new? //-> ?
    root->left=new Node(2);        
    root->right=new Node(3);
    root->left->left=new Node(4);        
    root->left->right=new Node(5);
     root->right->left=new Node(6);        
    root->right->right=new Node(7);

    cout<<k_level_sum(root,1)<<endl; 
    return 0; 
}