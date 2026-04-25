#include<iostream>
#define max 10
using namespace std;
struct stack{
    int* data;
    int top;
};

stack* init(){
    stack* s = new stack;
    s->data = new int[max];
    s->top=-1;
    return s;
}
int push(int a,stack* s){
    if(s->top == max-1){
        return -1;
    }
    s->data[s->top+1] = a;
    s->top++;
    return s->top;
}
int pop(stack* s){
    if(s->top == -1){
        return -1;
    }
    int a = s->data[s->top];
    s->top--;
    return a;
}
bool isempty(stack* s){
    if(s->top == -1){
        return 1;
    }
    return 0;
}
int get(stack* s){
    if(s->top == -1){
        return -1;
    }
    return s->data[s->top];
}

int main() {
    // 创建栈
    stack* s = init();
    
    // 入栈测试
    cout << "入栈操作：" << endl;
    for (int i = 1; i <= 5; i++) {
        int result = push(i * 10, s);
        cout << "入栈 " << i*10 << "，栈顶索引: " << result << endl;
    }
    
    // 获取栈顶
    cout << "\n栈顶元素: " << get(s) << endl;
    
    // 判断是否为空
    cout << "栈是否为空: " << (isempty(s) ? "是" : "否") << endl;
    
    // 出栈测试
    cout << "\n出栈操作：" << endl;
    while (!isempty(s)) {
        cout << "出栈: " << pop(s) << endl;
    }
    
    // 测试空栈操作
    cout << "\n空栈测试：" << endl;
    cout << "获取栈顶: " << get(s) << " (应为-1)" << endl;
    cout << "尝试出栈: " << pop(s) << " (应为-1)" << endl;
    cout << "栈是否为空: " << (isempty(s) ? "是" : "否") << endl;
    
    
    return 0;
}