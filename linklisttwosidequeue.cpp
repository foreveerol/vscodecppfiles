#include<iostream>
using namespace std;
struct Node{
    Node* pre;
    int data;
    Node* next;
};
struct listtwosidequeue{
    Node* f;
    Node* r;
    int len;
};
listtwosidequeue* init(){
    Node* temp = new Node;
    temp->pre = NULL;
    temp->next =NULL;
    listtwosidequeue* q = new listtwosidequeue;
    q->f = q->r = temp;
    q->len = 0;
    return q;
}

bool isempty(listtwosidequeue* q){
    return q->f==q->r;
}

void push_before(int a,listtwosidequeue* q){  
    Node* temp = new Node;
    temp->pre = q->f;
    temp->data=a;
    temp->next = q->f->next;
    q->f->next = temp;
    if(temp->next!=NULL){
        temp->next->pre = temp;
    }
    else{
        q->r = temp;
    }
    q->len++;
}

void push_back(int a,listtwosidequeue* q){
    Node* temp = new Node;
    temp->pre = q->r;
    temp->data = a;
    temp->next = NULL;
    q->r->next = temp;
    q->r = temp;
    q->len++;
}

int pop_before(listtwosidequeue* q){
    if(isempty(q)){
        return -1;
    }
    Node* temp = q->f->next;
    int num = temp->data;
    if(temp->next==NULL){
        q->f->next = NULL;
        q->r = q->f;
    }
    else{
        temp->next->pre = q->f;
        q->f->next = temp->next;
    }
    q->len--;
    delete temp;
    temp = NULL;
    return num;
}

int pop_back(listtwosidequeue* q){
    if(isempty(q)){
        return -1;
    }
    Node* temp = q->r;
    int num = temp->data;
    temp->pre->next = NULL;
    q->r = temp->pre;
    q->len--;
    delete temp;
    temp = NULL;
    return num;
}

void print_queue(listtwosidequeue* q){
    Node* p = q->f->next;
    while(p!=NULL){
        cout<<p->data<<" ";
        p = p->next;
    }
}
int main(){
    // 测试代码
    listtwosidequeue* q = init();
    
    push_back(1, q);
    push_back(2, q);
    push_before(0, q);
    push_back(3, q);
    
    print_queue(q);  // 输出: 0 1 2 3
    
    cout << "从头部删除: " << pop_before(q) << endl;  // 输出: 0
    cout << "从尾部删除: " << pop_back(q) << endl;   // 输出: 3
    
    print_queue(q);  // 输出: 1 2
    return 0;
}