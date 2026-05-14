#include<iostream>
#include<queue>
using namespace std;
struct node{
    char data;
    node* l;
    node* r;
};
node* initial(char data){
    node* root = new node;
    root->data = data;
    root->l = root->r = NULL;
    return root;
}
node* find(char fx,node* root){
    if(root==NULL){
        return NULL;
    }
    if(root->data ==fx){
        return root;
    }
    if(root->l!=NULL){
        node* x = find(fx,root->l);
        return x;
    }
    if(root->r!=NULL){
        node* y = find(fx,root->r);
        return y;
    }
    return NULL;
}
node* insert(char x,char fx,int flag,node* root){
    node* temp = new node;
    node* m = find(fx,root);
    if(m==NULL){
        return NULL;
    }
    temp->data = x;
    temp->l = temp->r = NULL;
    if(flag == 0){
        m->l = temp;
    }
    else{
        m->r = temp;
    }
    return root;
}
void traversal1(node* root){
    if(root == NULL){
        return;
    }
    queue<char> ans;

}
void traversal2(node* root){
    if(root == NULL){
        return;
    }
    queue<node*> ans;
}
