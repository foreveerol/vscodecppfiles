#include<iostream>
#include<vector>
using namespace std;
struct Node{
    int data; 
    Node* next;
};

Node* init(){
    Node* head = new Node;
    head->next = NULL;
    return head;
}

void addafter(int a,Node* init){
    Node* L = new Node;
    L ->data = a;
    L ->next = NULL;
    Node* p = init;
    while(1){
        if(p->next!=NULL){
            p = p->next;
        }
        else{
            p->next = L;
            break;
        }
    }
}

auto del(int a,Node* init){
    Node* p = init;
    while(p->next!=NULL){
        if(p->next->data==a){
            p->next = p->next->next;
            return a;
        }
        else{
            p = p->next;
        }
    }
    return -1;
}

int delpro(int a,Node* init){
    if(init==NULL||init->next==NULL){
        return 0;
    }
    Node* p = init;
    Node* q = init->next;
    while(q->next!=NULL){
        if(q->data==a){
            p->next = q->next;
            return 1;
        }
        else{
            p = p->next;
            q = q->next;
        }
    }
    if(q->data==a){
        p->next = NULL;
        return 1;
    }
    delete q;
    q = NULL;    
    return 0;
}
    
void addinsert(int a,Node* init){
    Node* temp = init->next;
    Node* L = new Node;
    init->next = L;
    L->next = temp;
    L ->data = a;
}

void insert(int a,int x,Node* init){
    if(init==NULL){
        return;
    }
    Node* L = new Node;
    L->data = a;
    Node* p = init;
    while(p->next!=NULL){
        if(p->data==x){
            L->next = p->next;
            p->next = L;
            return;
        }
        else{
            p = p->next;
        }
    }
    if(p->data==x){
        p->next = L;
        L->next =NULL;
    }
    else{
        delete L;
    }
    return;
}

void modify(int a,int x,Node* init){
    if(init==NULL){
        return;
    }
    Node* p =init;
    while(p->next!=NULL){
        if(p->data==a){
            p->data = x;
            return;
        }
    }
    if(p->data == a){
        p->data ==x;
        return;
    }
    return;
}

Node* find(int x,Node* init){
    if(init==NULL||init->next==NULL){
        return NULL;
    }
    Node* p=init->next;
    while(p->next!=NULL&&p->data!=x){
        p = p->next;
    } 
    if(p->data==x){
        return p;
    }
    else{
        return NULL;
    }
}

vector<int> printList(Node* init){
    int num = 0;
    vector<int> ans;
    Node* p =init->next;
    while(p!=NULL){
        ans.push_back(p->data);
        p = p->next;
    }
    return ans;
}

int main() {
    Node* inital = init();

    // 连续插入 1, 2, 3
    addinsert(1, inital);
    addinsert(2, inital);
    addinsert(3, inital);

    cout << "链表内容: "<<endl;
    vector<int> ans = printList(inital); // 预期输出：3 2 1
    for(int i = 0;i<3;i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}

