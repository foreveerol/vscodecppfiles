#include<iostream>
using namespace std;
#define MAX 10
struct twosidequeue{
    int f;
    int r;
    int* data;
    int len;
};
twosidequeue* init(){
    twosidequeue* q = new twosidequeue;
    q->data = new int[MAX];
    q->f = q->r = 0;
    q->len = 0;
    return q;
}

bool isempty(twosidequeue* q){
    return q->f==q->r&&q->len ==0;
}
bool isfull(twosidequeue* q){
    return q->f==q->r&&q->len ==MAX;
}
void push_back(int a,twosidequeue* q){
    if(isfull(q)){
        return;
    }
    q->data[q->r] = a;
    q->r = (q->r+1)%MAX;
    q->len++;
}
void push_before(int a,twosidequeue* q){
    if(isfull(q)){
        return;
    }
    q->f = (q->f-1+MAX)%MAX;
    q->data[q->f] = a;
    q->len++;
}
int pop_back(twosidequeue* q){
    if(isempty(q)){
        return -1;
    }
    int temp = q->data[(q->r-1+MAX)%MAX];
    q->r = (q->r-1+MAX)%MAX;
    q->len--;
    return temp;
}
int pop_before(twosidequeue* q){
    if(isempty(q)){
        return -1;
    }
    int temp = q->data[q->f];
    q->f = (q->f+1)%MAX;
    q->len--;
    return temp;
}

int front(twosidequeue* q){
    return q->data[q->f];
}

int back(twosidequeue* q){
    return q->data[(q->r-1+MAX)%MAX];
}


int size(twosidequeue* q){
    return q->len;
}

void printQueue(twosidequeue* q) {
    if (isempty(q)) {
        cout << "Queue is empty." << endl;
        return;
    }
    
    cout << "Queue (front to back): ";
    int idx = q->f;
    for (int i = 0; i < q->len; i++) {
        cout << q->data[idx] << " ";
        idx = (idx + 1) % MAX;
    }
    cout << endl;
}

int main() {
    twosidequeue* q = init();
    
    // 测试各种操作
    push_back(1, q);
    push_before(2, q);
    push_back(3, q);
    push_before(4, q);
    
    printQueue(q);  // 4 2 1 3
    
    cout << "Front: " << front(q) << endl;  // 4
    cout << "Back: " << back(q) << endl;    // 3
    cout << "Size: " << size(q) << endl;    // 4
    
    cout << "Pop front: " << pop_before(q) << endl;  // 4
    cout << "Pop back: " << pop_back(q) << endl;     // 3
    
    printQueue(q);  // 2 1
    
    // 清空队列
    while (!isempty(q)) {
        pop_before(q);
    }
    
    // 测试空队列操作
    pop_before(q);  // Queue is empty!
    
    return 0;
}