#include "../include/stack.h"

// 栈相关操作（使用 SqStack）
void initStack(SqStack &s) {
    s.top = -1;
}

bool isStackEmpty(const SqStack &s) {
    return s.top == -1;
}

bool pushStack(SqStack &s, btree *x) {
    if (s.top >= MAX - 1) return false; // 栈满
    s.data[++s.top] = x;
    return true;
}

bool popStack(SqStack &s, btree *&x) {
    if (isStackEmpty(s)) return false;
    x = s.data[s.top--];
    return true;
}

btree *topStack(const SqStack &s) {
    if (isStackEmpty(s)) return nullptr;
    return s.data[s.top];
}



