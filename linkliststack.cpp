#include<iostream>
using namespace std;
struct snode{
    int data;
    snode* next;
};

snode* init(){
    snode* temp = new snode;
    temp->next = NULL;
    return temp;
}

snode* push(int a,snode* init){
    if(init==NULL){
        return NULL;
    }
    snode* p = new snode;
    p->data = a;
    p->next = init->next;
    init->next = p;
    return init;
}

int pop(snode* init){
    if(init==NULL||init->next==NULL){
        return -1;
    }
    snode* temp = init->next;
    int popnum = temp->data;
    init->next = temp->next;
    delete temp;
    return popnum;
}

bool isempty(snode* init){
    if(init==NULL){
        return true;
    }
    if(init->next==NULL){
        return true;
    }
    return false;
}

int get(snode* init){
    if(init==NULL||init->next==NULL){
        return -1;
    }
    return init->next->data;
}

int size(snode* init){
    int num = 0;
    if(init==NULL||init->next==NULL){
        return 0;
    }
    snode* p = init->next;
    while(p!=NULL){
        p = p->next;
        num++;
    }
    return num;
}

void printStack(snode* init){
    if(init==NULL||init->next==NULL){
        cout<<"empty"<<endl;
        return;
    }
    snode* p = init->next;
    while(p!=NULL){
        cout<<p->data<<"  ";
        p = p->next;
    }
}

int main() {
    cout << "========== 链栈测试 ==========" << endl;
    
    // 1. 创建栈
    snode* stack = init();
    cout << "栈初始化完成" << endl;
    
    // 2. 测试空栈
    cout << "\n[测试1] 空栈测试：" << endl;
    cout << "栈是否为空: " << (isempty(stack) ? "是" : "否") << endl;
    cout << "栈大小: " << size(stack) << endl;
    cout << "获取栈顶: " << get(stack) << endl;
    cout << "尝试出栈: " << pop(stack) << endl;
    
    // 3. 入栈测试
    cout << "\n[测试2] 入栈测试：" << endl;
    for (int i = 1; i <= 8; i += 2) {  // 1, 3, 5, 7
        push(i * 5, stack);
        cout << "入栈 " << i * 5 << "，栈顶: " << get(stack) 
             << "，大小: " << size(stack) << endl;
    }
    
    cout << "\n当前栈状态：" << endl;
    printStack(stack);

    // 4. 栈操作
    cout << "\n[测试3] 栈操作：" << endl;
    cout << "栈顶元素: " << get(stack) << endl;
    cout << "栈是否为空: " << (isempty(stack) ? "是" : "否") << endl;
    
    // 5. 出栈测试
    cout << "\n[测试4] 出栈测试：" << endl;
    for (int i = 0; i < 2; i++) {
        int value = pop(stack);
        if (value != -1) {
            cout << "出栈: " << value << "，新栈顶: " << get(stack) 
                 << "，剩余大小: " << size(stack) << endl;
        }
    }
    
    cout << "\n出栈后栈状态：" << endl;
    printStack(stack);
    
    // 6. 混合操作
    cout << "\n[测试5] 混合操作：" << endl;
    push(100, stack);
    cout << "入栈 100，栈顶: " << get(stack) << endl;
    
    int value = pop(stack);
    cout << "出栈: " << value << "，栈顶: " << get(stack) << endl;
    
    push(200, stack);
    push(300, stack);
    cout << "连续入栈 200, 300" << endl;
    printStack(stack);
    
    // 8. 重新使用
    cout << "\n[测试7] 重新使用：" << endl;
    push(999, stack);
    push(888, stack);
    printStack(stack);
    
    cout << "\n========== 测试完成 ==========" << endl;
    
    return 0;
}