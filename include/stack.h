#ifndef STACK_H
#define STACK_H

#include "tree.h"

/* 顺序栈，存放树结点指针 */
typedef struct {
    btree *data[MAX];
    int top;
} SqStack;

// 栈（SqStack）相关函数声明
void initStack(SqStack &s);
bool isStackEmpty(const SqStack &s);
bool pushStack(SqStack &s, btree *x);
bool popStack(SqStack &s, btree *&x);
// 访问栈顶元素（不弹出），返回 nullptr 表示空栈
btree *topStack(const SqStack &s);

#endif // STACK_H