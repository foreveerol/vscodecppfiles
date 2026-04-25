#include<iostream>
using namespace std;
struct Node{
    Node* pre;
    int data;
    Node* next;
};

Node* init(){
    Node* L = new Node;
    L->next = NULL;
    L->pre = NULL;
    return L;
}

void addafter(int a,Node* init){
    if(init==NULL){
        return;
    }
    Node* temp = new Node;
    Node* p = init;
    temp->data = a;
    temp->next = NULL;
    while(p->next!=NULL){
        p = p->next;
    }
    p->next = temp;
    temp->pre = p;
}

void addafterinit(int a,Node* init){
    if(init==NULL){
        return;
    }   
    if(init->next ==NULL){
        addafter(a,init);
    }
    else{
        Node* temp = new Node;
        Node* p = init;
        temp->data = a;
        temp->next = init->next;
        temp->pre = init;
        init->next->pre = temp;
        init->next = temp;
    }
}
void addbefore(int a,Node* init){
    if(init==NULL){
        return;
    }
    Node* temp = new Node;
    Node* p = init;
    temp->data = a;
    temp->pre = NULL;
    while(p->pre!=NULL){
        p = p->pre;
    }
    temp->next = p;
    p->pre = temp;
}

void insertafter(int a,int x,Node* init){
    if(init==NULL){
        return;
    }
    Node* temp = new Node;
    Node* p =init;
    temp->data = a;
    while(p->next!=NULL&&p->data!=x){
        p = p->next;
    }
    if(p->data==x&&p->next!=NULL){
        temp->next = p->next;
        temp->pre = p;
        p->next->pre = temp;
        p->next = temp;
    }
    else if(p->next==NULL&&p->data!=x){
        delete temp;
        return;
    }
    else{
        addafter(a,init);
    }
}

void del(int a, Node* head) {
    if (head == NULL || head->next == NULL) {
        return;
    }
    
    Node* p = head->next;  // 从第一个数据节点开始
    
    while (p != NULL) {
        if (p->data == a) {
            // 保存要删除的节点
            Node* toDelete = p;
            
            // 调整前后节点的指针
            p->pre->next = p->next;
            if (p->next != NULL) {
                p->next->pre = p->pre;
            }
            
            // 移动p到下一个节点
            p = p->next;
            
            // 删除节点
            delete toDelete;
        } else {
            p = p->next;
        }
    }
}

void modify(int a,int x,Node* init){    
    Node* p = init;
    while(p->next!=NULL&&p->data!=x){
        p = p->next;
    }
}

int main() {
    cout << "========== 双向链表测试 ==========" << endl;
    
    // 1. 初始化链表
    Node* list = init();
    cout << "链表初始化完成" << endl;
    
    // 2. 测试尾部添加
    cout << "\n[测试1] 尾部添加节点：" << endl;
    addafter(10, list);
    addafter(20, list);
    addafter(30, list);
    
    // 3. 测试头节点后插入
    cout << "\n[测试2] 头节点后插入：" << endl;
    addafterinit(5, list);
    addafterinit(3, list);
    
    // 4. 测试插入到指定值后
    cout << "\n[测试3] 在指定值后插入：" << endl;
    cout << "在20后插入25：" << endl;
    insertafter(25, 20, list);
    
    cout << "在30后插入35：" << endl;
    insertafter(35, 30, list);
    
    // 5. 测试删除节点
    cout << "\n[测试4] 删除节点：" << endl;
    cout << "删除节点20：" << endl;
    del(20, list);
    
    // 6. 测试修改节点
    cout << "\n[测试5] 修改节点：" << endl;
    cout << "将节点10修改为100：" << endl;
    modify(100, 10, list);
    
    // 8. 测试头节点前插入
    cout << "\n[测试7] 头节点前插入：" << endl;
    cout << "注意：这个操作会创建新的头节点" << endl;
    addbefore(1, list);
    addbefore(2, list);
    // 打印需要从头节点开始
    cout << "新的链表: ";
    Node* p = list;
    while (p->pre != NULL) {
        p = p->pre;  // 找到最前面的节点
    }
    while (p != NULL) {
        if (p != list) {  // 不打印原头节点
            cout << p->data << " ";
        }
        p = p->next;
    }
    cout << endl;
    
    cout << "\n========== 测试完成 ==========" << endl;
    return 0;
}