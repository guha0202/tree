#ifndef QUEUE_H
#define QUEUE_H

#include "tree.h"

/* 循环队列，存放树结点指针 */
typedef struct {
    btree *data[MAX];
    int head, rear;
} SqQueue;

// 队列（SqQueue）相关函数声明
void initQuene(SqQueue &q);
bool isQueneEmpty(const SqQueue &q);
bool enQuene(SqQueue &q, btree *x);
bool deQuene(SqQueue &q, btree *&x);

#endif // QUEUE_H