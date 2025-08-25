#include <iostream>
#include "../include/tree.h"
#include "../include/stack.h"
#include "../include/quene.h"

using namespace std;

// 辅助函数：创建节点
btree *createNode(elemtype v) {
    btree *p = new btree;
    p->data = v;
    p->lchild = p->rchild = nullptr;
    return p;
}

// 构建一棵 4 层、非完全、节点值唯一且在 1-30 范围的示例树
// 结构（层级表示）：
//          10
//        /    \
//       5     20
//      /     /  \
//     3    15   25
//    / \     \  /
//   1  4     17 22
// 说明：树有 4 层（根为第1层），不是完全二叉树，并且所有值不同，均在 1-30。
btree *buildSampleTree() {
    btree *root = createNode(10);
    root->lchild = createNode(5);
    root->rchild = createNode(20);

    root->lchild->lchild = createNode(3);
    // root->lchild->rchild = nullptr; // 保持不完整

    root->rchild->lchild = createNode(15);
    root->rchild->rchild = createNode(25);

    root->lchild->lchild->lchild = createNode(1);
    root->lchild->lchild->rchild = createNode(4);

    root->rchild->lchild->rchild = createNode(17);
    root->rchild->rchild->lchild = createNode(22);

    return root;
}

// 线索二叉树节点创建
threadtree createTNode(elemtype v) {
    threadtree p = new threadnode;
    p->data = v;
    p->lchild = p->rchild = nullptr;
    p->ltag = p->rtag = 0; // 0 表示指向子树
    return p;
}

// 构建与普通二叉树相同数值和结构的线索二叉树，并建立中序线索
threadtree buildSampleThreadTree() {
    threadtree root = createTNode(10);
    root->lchild = createTNode(5);
    root->rchild = createTNode(20);

    root->lchild->lchild = createTNode(3);

    root->rchild->lchild = createTNode(15);
    root->rchild->rchild = createTNode(25);

    root->lchild->lchild->lchild = createTNode(1);
    root->lchild->lchild->rchild = createTNode(4);

    root->rchild->lchild->rchild = createTNode(17);
    root->rchild->rchild->lchild = createTNode(22);

    return root;
}