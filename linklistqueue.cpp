#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
struct nodequeue{
    Node* f;
    Node* r;
    int len;
};

nodequeue* init(){
    Node* init = new Node;
    nodequeue* queue1 = new nodequeue;
    queue1->len = 0;
    queue1->f = queue1->r = init;
    init->next =NULL;
    return queue1;
}

bool isempty(nodequeue* queue1){
    return queue1->f==queue1->r;
}

void push(int a,nodequeue* queue1){
    Node* temp = new Node;
    temp->data = a;
    temp->next = NULL;  
    queue1->r->next = temp;
    queue1->r = temp;
    queue1->len++;
}

int pop(nodequeue* queue1){
    if(isempty(queue1)){
        return -1;
    }
    if(queue1->f->next == queue1->r){        
        queue1->r = queue1->f;//当尾指针指向首元节点时如果直接删除尾指针会变为野指针，需要进行判断
    }
    Node* p = queue1->f->next;
    int a = p->data;
    queue1->f->next = p->next;
    queue1->len--;
    delete p;
    p = NULL;
    return a;
}

int main(){
    // 创建队列
    nodequeue* myQueue = init();
    
    cout << "=== 带头结点链式队列测试 ===" << endl << endl;
    
    // 测试1: 单个元素
    cout << "1. 测试单个元素入队出队:" << endl;
    push(100, myQueue);
    cout << "入队100后，队列长度: " << myQueue->len << endl;
    
    int val = pop(myQueue);
    cout << "出队元素: " << val << ", 队列长度: " << myQueue->len << endl;
    cout << "队列是否为空: " << (isempty(myQueue) ? "是" : "否") << endl << endl;
    
    // 测试2: 多个元素
    cout << "2. 测试多个元素:" << endl;
    push(10, myQueue);
    push(20, myQueue);
    push(30, myQueue);
    cout << "入队10,20,30后队列长度: " << myQueue->len << endl;
    
    cout << "出队: " << pop(myQueue) << ", 长度: " << myQueue->len << endl;
    cout << "出队: " << pop(myQueue) << ", 长度: " << myQueue->len << endl;
    cout << "出队: " << pop(myQueue) << ", 长度: " << myQueue->len << endl;
    cout << "队列是否为空: " << (isempty(myQueue) ? "是" : "否") << endl << endl;
    
    // 测试3: 边界情况
    cout << "3. 测试从空队列出队:" << endl;
    val = pop(myQueue);
    if(val == -1){
        cout << "正确：队列为空，返回-1" << endl;
    }
    
    return 0;
}