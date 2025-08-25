#include "../include/quene.h"

// 队列相关操作（使用 SqQueue）
void initQuene(SqQueue &q) {
    q.head = q.rear = 0;
}

bool isQueneEmpty(const SqQueue &q) {
    return q.head == q.rear;
}

bool enQuene(SqQueue &q, btree *x) {
    if ((q.rear + 1) % MAX == q.head) return false; // 队满
    q.data[q.rear] = x;
    q.rear = (q.rear + 1) % MAX;
    return true;
}

bool deQuene(SqQueue &q, btree *&x) {
    if (isQueneEmpty(q)) return false;
    x = q.data[q.head];
    q.head = (q.head + 1) % MAX;
    return true;
}