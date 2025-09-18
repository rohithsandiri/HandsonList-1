#include<iostream>
#include<vector>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;
        
        //constructor
    node(int value){
        //struct node *node=(struct node*)malloc(sizeof(struct node));
        data=value;
        left=nullptr;
        right=nullptr;
    }
};
node* BuildTree(vector<int>& arr, int i);

int main (){
    vector<int>arr={9,4,8,4,2,8,2,8,4,3,1,0,7};
    node* root = BuildTree(arr, 0);
    
    //inorder traversal
    queue<node*>q;
    q.push(root);
    while(!q.empty()){
        node* cur=q.front();
        q.pop();
        cout<<cur->data<<" ";
        if(cur->left)q.push(cur->left);
        if(cur->right)q.push(cur->right);
    }
    
    return 0;
}
node* BuildTree(vector<int>& arr, int i){
    if(i>=arr.size())return nullptr;
    node* temp=new node(arr[i]);
    //temp->data=arr[i];
    temp->left=BuildTree(arr,2*i + 1);
    temp->right=BuildTree(arr,2*i + 2);
    return temp;

}