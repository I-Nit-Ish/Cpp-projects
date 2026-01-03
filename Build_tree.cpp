#include<iostream>
using namespace std; 
struct Node{
int data; 
    struct Node* left;      // why pointer?
    struct Node* right; 

    Node(int val){          //constructor, use? 
        data=val; 
        left=NULL;
        right=NULL; 
        
    }
};
int search(int in[], int curr, int st, int end){
    for(int i=st; i<end; i++ ){
        if(in[i]==curr){
            return i; 
        }
    }
return -1; 
}
Node* tree_build( int post[], int in[], int st, int end){
 static int idx= 6; 
  if(st>end){
    return NULL; //null?
  }
    int curr=post[idx]; //end? 
   idx--;
    Node* node= new Node(curr); 
  if(st==end){
    return node; //node? 
   }
    int pos= search(in, curr, st, end);              //pos of curr in inorder 
    
    node->right=tree_build(post, in, pos+1, end); //build right tree first 
    node->left=tree_build(post, in, st, pos-1);
    return node; 
}

Node* build_tree( int pre[], int in[], int st, int end ){ //argument- st, end, idx, pre, in, root? 
static int idx=0; 
if(st>end){ // base cond (idx>end)
 return NULL; 
}
int curr=pre[idx]; 
idx++;
Node* node=new Node(curr); 
//search pre root in inorder // func 
if(st==end){
    return node; 
}
int pos=search(in, curr, st, end);  // curr? 
                   
node->left=build_tree(pre, in, st, pos-1);
node->right=build_tree(pre, in, pos+1, end);

return node; 
}

void preorder(struct Node* root){ //instead of void use int? 
if (root==NULL){
return;        // return?
}

cout<<root->data<<" "; // use return insted 
 preorder(root->left);
 preorder(root->right);
}

void inorder(struct Node* root){ //instead of void use int? 
if (root==NULL){
return;        // return?
}
inorder(root->left);
cout<<root->data<<" "; // use return insted 
 
 inorder(root->right);

}

void postorder(struct Node* root){ //instead of void use int? 
if (root==NULL){
return;        // return?
}


 postorder(root->left);
 postorder(root->right);
 cout<<root->data<<" "; // use return insted 

}




int main(){

    
    int in[]={4, 2, 5, 1, 6, 3, 7 };
   //int pre[]={1, 2, 4, 5, 3, 6, 7}; 
    int post[]={4, 5, 2, 6, 7, 3, 1}; 
    //int in[]={4, 2, 1, 5, 3};
    //int pre[]={1, 2, 4, 3, 5 };
   // Node* root= build_tree(pre, in, 0, 6);
    Node* root= tree_build(post, in, 0, 6);
      cout<<"preorder- "; //<<preorder(root)<<endl; 
    preorder(root);
    cout<<endl; 
    cout<<"inorder- "; //<<preorder(root)<<endl; 
   // inorder(root);
    cout<<endl; 
    cout<<"postorder- "; //<<preorder(root)<<endl; 
    //postorder(root);
    cout<<endl; 
    
    //pre-1 2 3 4 5 6 7, || 1, 2, 3 || 
    //in- 4 2 5 1 6 3 7  ||2, 1, 3 ||
    //post- 4 5 2 6 7 3 1 || 2, 3, 1 ||

    // getting errors, how to check where? use cout? 
    //print pre, in & post order, give maller in & pre order array, create
    //working for 3 no. 
    return 0; 
}