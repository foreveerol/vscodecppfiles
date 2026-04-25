#include<iostream>
using namespace std;
int A(int i){
    if(i==1||i==2){
        return i;
    }
    return A(i-1)+A(i-2);
}
int B(int i){
    if(i == 1){
        return i;
    }
    return i+B(i-1);
}
int main(){
    cout<<B(6)<<endl;
}