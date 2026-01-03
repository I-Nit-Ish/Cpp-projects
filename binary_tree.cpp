#include <iostream>
#include <queue>
using namespace std; 
//using std::queue;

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

void level_order(Node* root){
if(root==NULL){
  return; 
}
  queue <Node*> q;  //use vector?
  q.push(root);
  q.push(NULL); 

  while(!q.empty()){
    Node* node=q.front(); 
    q.pop();
    if(node!=NULL){
    cout<<node->data<<" "; 
    if(node->left)
      q.push(node->left);
    if(node->right)
      q.push(node->right); 
    }
    else if(!q.empty())   //?
    q.push(NULL); 
  }
  //implemet using height & for loop, see g4g 
}

int tree_height(struct Node* root){
    if(root==NULL){
        return 0;
    }
  
    return (max(tree_height(root->right),tree_height(root->left))+1); //optimal? 
}

int tree_diameter(struct Node* root){
    if(root==NULL){
        return 0;
    }
  
  int currdiameter=tree_height(root->left) + tree_height(root->right) +1;

  return max(currdiameter, max(tree_diameter(root->left), tree_diameter(root->right))) ;

}

int tree_diameter2(Node* root, int* height){
   if(root==NULL){
    *height=0; 
        return 0;
    }
int Lh=0, rh=0; 
int Ldiameter=tree_diameter2(root->left, &Lh);
int Rdiameter=tree_diameter2(root->right, &rh);
int currdiameter= Lh+rh+1; 
*height=max(Lh,rh)+1; 
return max(currdiameter ,max(Ldiameter,Rdiameter));
}
int main(){
    
    struct Node* root= new Node(1); //why node*? why new? //-> ?
    root->left=new Node(2);        
    root->right=new Node(3);
    root->left->left=new Node(4);        
    root->left->right=new Node(5);
     root->right->left=new Node(6);        
    root->right->right=new Node(7);
    cout<<"preorder- "; //<<preorder(root)<<endl; 
    preorder(root);
    cout<<endl; 
    cout<<"inorder- "; //<<preorder(root)<<endl; 
    inorder(root);
    cout<<endl; 
    cout<<"postorder- "; //<<preorder(root)<<endl; 
    postorder(root);
    cout<<endl; 
    cout<<"level order- "; 
    level_order(root);
    cout<<endl; 
    cout<<"tree height- "<<tree_height(root)<<endl;
     cout<<"tree diameter- "<<tree_diameter(root)<<endl; 
     int height=0;
     cout<<"tree diameter- "<<tree_diameter2(root,&height)<<endl; 
    //cout<<"inorder- "<<inorder(root)<<endl; 
  //  cout<<"postorder- "<<postorder(root)<<endl; 
    //pre-1 2 3 4 5 6 7
    //in- 4 2 5 1 6 3 7 
    //post- 4 5 2 6 7 3 1 
    /*
        1
      /  \
    2     3
    */

    return 0; 
}