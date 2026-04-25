#include<iostream>
#define MAX 10
using namespace std;
struct queue{
    int f;
    int r;
    int len;
    int* data;
};
queue* init(){
    queue* init = new queue;
    init->data = new int[MAX];
    init->f = init->r = 0;
    init->len = 0;
    return init;
}
bool isempty(queue* init){
    if(init->f==init->r&&init->len==0){
        return true;
    }
    return false;
}
bool isfull(queue* init){
    if(init->f==init->r&&init->len==MAX){  
        return true;
    }
    return false;
}
void push(int a,queue* init){
    if(isfull(init)){
        return;
    }
    init->data[init->r] = a;
    init->r = (init->r+1)%MAX;
    init->len++; 
}
int pop(queue* init){
    if(isempty(init)){
        return -1;
    }
    int temp = init->data[init->f];
    init->f = (init->f+1)%MAX;
    init->len--;
    return temp;
}

int main() {
    // 1. 创建队列
    cout << "1. 创建队列..." << endl;
    queue* myQueue = init();
    cout << "队列创建成功" << endl << endl;
    
    // 2. 测试判空
    cout << "2. 测试判空..." << endl;
    cout << "队列是否为空: " << (isempty(myQueue) ? "是" : "否") << endl << endl;
    
    // 3. 填充队列
    cout << "3. 填充队列（尝试插入12个元素，但队列容量为10）..." << endl;
    for(int i = 1; i <= 12; i++){
        cout << "插入元素: " << i << " -> ";
        push(i, myQueue);
        cout << "队头: " << myQueue->f << ", 队尾: " << myQueue->r 
             << ", 长度: " << myQueue->len << endl;
    }
    cout << "当前队列是否已满: " << (isfull(myQueue) ? "是" : "否") << endl << endl;
    
    // 4. 弹出部分元素
    cout << "4. 弹出5个元素..." << endl;
    for(int i = 0; i < 5; i++){
        int val = pop(myQueue);
        if(val != -1){
            cout << "弹出元素: " << val << " -> 队头: " << myQueue->f 
                 << ", 队尾: " << myQueue->r << ", 长度: " << myQueue->len << endl;
        }
    }
    cout << endl;
    
    // 5. 再次插入
    cout << "5. 再次插入6个元素..." << endl;
    for(int i = 10; i <= 15; i++){
        cout << "插入元素: " << i << " -> ";
        push(i, myQueue);
        cout << "队头: " << myQueue->f << ", 队尾: " << myQueue->r 
             << ", 长度: " << myQueue->len << endl;
    }
    cout << endl;
    
    // 6. 弹出所有元素
    cout << "6. 弹出队列中所有元素..." << endl;
    int count = 0;
    while(!isempty(myQueue)){
        int val = pop(myQueue);
        if(val != -1){
            cout << "第" << ++count << "个: " << val;
            if(!isempty(myQueue)){
                cout << " -> 队头: " << myQueue->f << ", 队尾: " << myQueue->r 
                     << ", 长度: " << myQueue->len;
            }
            cout << endl;
        }
    }
    cout << "队列已清空" << endl << endl;
    
    // 7. 测试从空队列弹出
    cout << "7. 测试从空队列弹出..." << endl;
    int val = pop(myQueue);
    if(val == -1){
        cout << "弹出失败，队列为空" << endl;
    }
    cout << endl;
    
    // 8. 测试循环特性
    cout << "8. 测试队列循环特性..." << endl;
    cout << "插入8个元素: ";
    for(int i = 1; i <= 8; i++){
        push(i, myQueue);
        cout << i << " ";
    }
    cout << endl;
    
    cout << "弹出5个元素: ";
    for(int i = 0; i < 5; i++){
        cout << pop(myQueue) << " ";
    }
    cout << endl;
    
    cout << "再插入4个元素: ";
    for(int i = 9; i <= 12; i++){
        push(i, myQueue);
        cout << i << " ";
    }
    cout << endl;
    
    cout << "弹出所有元素: ";
    while(!isempty(myQueue)){
        cout << pop(myQueue) << " ";
    }
    cout << endl << endl;
    
    return 0;
}
