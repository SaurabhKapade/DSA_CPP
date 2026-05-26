#include<iostream>
#include<queue>
using namespace std;
class node{
    public:
      node* left;
      node* right;
      int val;

      node(int n){
        node* left = NULL;
        node* right = NULL;
        val = n;
      }
};
void print(node* root){
    if(root==NULL) return;
    cout<<root->val<<endl;
    print(root->left);
    print(root->right);
}
node* construct(int arr[],int n){
    queue<node*> q;
    node* root = new node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && j<=n){
        node* l = new node(arr[i]);
        node* r = new node(arr[j]);
        q.push(l);
        q.push(r);
        node* temp = q.front();
        temp->left = l;
        temp->right = r;
        q.pop();
        i+=2;
        j+=2;
    }
    return root;
}
int main(){
    int arr[5]={1,2,3,4,5};
    node* root = construct(arr,5);
    cout<<"printing custom tree"<<endl;
    print(root);
    return 0;
}
