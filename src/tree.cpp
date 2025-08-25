#include "../include/tree.h"
#include "../include/stack.h"
#include "../include/quene.h"

#include <iostream>

using namespace std;

// 递归前序遍历，参数为节点指针
void preorder(btree *T)
{
    if (T != nullptr) {
        cout << T->data << endl;
        preorder(T->lchild);
        preorder(T->rchild);
    }
}

// 非递归前序遍历（使用 SqStack 存放 btree*）
void preorder2(btree *T)
{
    SqStack S;
    initStack(S);
    btree *pt = T;
    while (pt || !isStackEmpty(S)) {
        while (pt) {
            cout << pt->data << endl;
            pushStack(S, pt);
            pt = pt->lchild;
        }
        btree *tmp = nullptr;
        if (!popStack(S, tmp)) break;
        pt = tmp->rchild;
    }
}

void inorder(btree *T)
{
    if(T !=NULL)
    {
        inorder(T->lchild);
        cout << T->data <<endl;
        inorder(T->rchild);
    }
}

void inorder2(btree *T)
{
    SqStack S;
    initStack(S);
    btree *pt = T;
    while(pt || !isStackEmpty(S))
    {
        if(pt)
        {
            pushStack(S,pt);
            pt = pt->lchild;
        }
        else
        {
            popStack(S,pt);
            cout << pt->data;
            pt = pt -> rchild;
        }

    }
}

void postorder(btree *T)
{
    if (T != nullptr) {
        postorder(T->lchild);
        postorder(T->rchild);
        cout << T->data << endl;
    }
}

void postorder2(btree *T)
{
    SqStack S;
    initStack(S);
    btree *pt = T;
    btree *lastVisited = nullptr;
    while (pt || !isStackEmpty(S)) {
        while (pt) {
            pushStack(S, pt);
            pt = pt->lchild;
        }
        btree *peek = topStack(S);
        if (peek->rchild && lastVisited != peek->rchild) {
            pt = peek->rchild;
        } else {
            btree *node = nullptr;
            popStack(S, node);
            cout << node->data << endl;
            lastVisited = node;
            pt = nullptr;
        }
    }
}

void levelorder(btree *T)
{
    SqQueue q;
    initQuene(q);
    btree * pt = T;
    enQuene(q,pt);
    while(!isQueneEmpty(q))
    {
        deQuene(q,pt);
        cout << pt ->data << endl;
        if(pt -> lchild != NULL)
            enQuene(q,pt ->lchild);
        if(pt -> rchild != NULL)
            enQuene(q,pt -> rchild);
    }
}

//线索树的遍历
void inthread(threadtree &p, threadtree &pre)
{
    if(p != NULL)
    {
        inthread(p ->lchild, pre);
        if(p -> lchild == NULL)
        {
            p ->lchild = pre;
            p -> ltag = 1;
        }
        if(pre != NULL && pre -> rchild ==NULL)
        {
            pre -> rchild = p;
            pre ->rtag = 1;
        }
        pre = p;
        inthread(p -> rchild, pre);
    }
}

void createinthread(threadtree &p)
{
    threadtree pre = NULL;
    if(p != NULL)
    {
        inthread(p ,pre);
        pre ->rchild = NULL;
        pre ->rtag = 1;
    }
}

threadtree firstnode(threadtree p)
{
    while(p ->ltag == 0) p = p ->lchild;
    return p;
}

threadtree nextnode(threadtree p)
{
    if(p -> rtag == 0) return firstnode(p -> rchild);
    return p -> rchild;
}

void inorderthread(threadtree T)
{
    for(threadtree p = firstnode(T); p != NULL; p = nextnode(p))
        cout << p ->data << endl;
}

// 先序线索化（递归）
void prethread(threadtree &p, threadtree &pre)
{
    if (p != NULL) {
        if (p->lchild == NULL) {
            p->lchild = pre;
            p->ltag = 1;
        }
        if (pre != NULL && pre->rchild == NULL) {
            pre->rchild = p;
            pre->rtag = 1;
        }
        pre = p;
        // 注意：先序先处理左子，再左子递归时不要把 lchild 当成线索
        if (p->ltag == 0) prethread(p->lchild, pre);
        if (p->rtag == 0) prethread(p->rchild, pre);
    }
}

void createprethread(threadtree &p)
{
    threadtree pre = NULL;
    if (p != NULL) {
        prethread(p, pre);
        if (pre != NULL) {
            pre->rchild = NULL;
            pre->rtag = 1;
        }
    }
}

// 使用先序线索遍历
void preorderthread(threadtree T)
{
    // 先找到先序的第一个节点（根）
    threadtree p = T;
    while (p != NULL) {
        cout << p->data << endl;
        if (p->ltag == 0) {
            p = p->lchild;
        } else if (p->rtag == 0) {
            p = p->rchild;
        } else {
            // 若左右都为线索，跳到右线索（可能为下一个先序节点）
            p = p->rchild;
        }
    }
}