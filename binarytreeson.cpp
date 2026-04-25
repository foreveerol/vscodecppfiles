#include<iostream>
using namespace std;
struct list{
    int son;
    list* next;
};
struct node{
    char data;
    list* first;
};

void insert(){

}
void init(char c,list* s){
    node* init = new node;
    init->data = c;
    init->first = new list;
    while(s->next!=NULL){
        list* temp = new list;
        temp->next = NULL;
        init->first->next = temp;
    }
}
