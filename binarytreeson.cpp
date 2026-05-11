#include<iostream>
using namespace std;
struct node{
    char data;
    node* son;
    node* bro;
};
node* init(char c){
    node* root = new node;
    root->data = c;
    root->son = NULL;
    root->bro = NULL;
    return root;
}
node* find(node* root,char c){
    if(root ==NULL){
        return NULL;
    }
    if(root->data==c){
        return root;
    }
    if(root->son!=NULL){
        node* temp1 = find(root->son,c);
        if(temp1!=NULL){
            return temp1;
        }
        else{return NULL;}
    }
    if(root->bro!=NULL){
        node* temp2 = find(root->bro,c);
        if(temp2!=NULL){
            return temp2;
        }
        else{return NULL;}
    }
    return NULL;
}
node* add(char fx,char c,node* root){
    if(root == NULL){
        cout<<"empty"<<endl;
        return NULL;
    }
    node* temp = new node;
    temp->data = c;
    temp->son = NULL;
    temp->bro = NULL;
    node* f = find(root,fx);
    if(f==NULL){
        return NULL;
    }
    if(f->son ==NULL){
        f->son = temp;
        return temp;
    }
    else{
        node* s = f->son;
        while(s->bro!=NULL){
            s = s->bro;
        }
        s->bro = temp;
        return temp;
    }
}