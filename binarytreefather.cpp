#include<iostream>
#define maxx 10
using namespace std;
struct node{
    char data;
    int fa;
};
struct tree{
    int len;
    node* arr;
};
tree* init(char c){
    tree* t = new tree;
    t->arr = new node[maxx];
    t->len = 0; 
    t->arr[0].data = c;
    t->arr[0].fa = -1;
    t->len++;
    return t;
}

void insert(char fa,char data,tree* t){
    if(t->len == maxx){
        cout<<"树满"<<endl;
        return ;
    }
    int num = -2;
    for(int i = 0;i<t->len;i++){
        if(t->arr[i].data == fa){
            num = i;
            break;
        }
    }
    if(num == -2){
        cout<<"未找到父节点"<<endl;
        return ;
    }
    t->arr[t->len].data = data;
    t->arr[t->len].fa = num;
    t->len++;
}

int main(){
    // 创建树，根节点为'A'
    tree* t = init('A');
    
    // 插入节点
    insert('A', 'B', t);  // B的父节点是A
    insert('A', 'C', t);  // C的父节点是A
    insert('B', 'D', t);  // D的父节点是B
    insert('C', 'E', t);  // E的父节点是C
    
    // 记得释放内存
    // destroy(t);
    
    return 0;
}