#ifndef TREE_H
#define TREE_H

#include <iostream>
#define MAX 255

typedef int elemtype;

typedef struct btree {
    elemtype data;
    struct btree *lchild, *rchild;
} btree;

typedef struct threadnode {
    elemtype data;
    struct threadnode *lchild, *rchild;
    int ltag, rtag;
}threadnode, *threadtree;

void preorder(btree *T);
void preorder2(btree *T);
void inorder(btree *T);
void inorder2(btree *T);
void postorder(btree *T);
void postorder2(btree *T);
void levelorder(btree *T);
btree *createNode(elemtype v);
btree *buildSampleTree();
// 线索二叉树相关声明
threadtree createTNode(elemtype v);
threadtree buildSampleThreadTree();
void inthread(threadtree &p, threadtree &pre);
void createinthread(threadtree &p);
threadtree firstnode(threadtree p);
threadtree nextnode(threadtree p);
void inorderthread(threadtree T);
// 先序线索相关声明
void prethread(threadtree &p, threadtree &pre);
void createprethread(threadtree &p);
void preorderthread(threadtree T);
#endif // TREE_H
