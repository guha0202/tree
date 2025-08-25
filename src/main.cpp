#include <iostream>
#include "../include/tree.h"
#include "../include/stack.h"
#include "../include/quene.h"

using namespace std;

int main()
{  
    int tree,mode;
    cout << " choose tree by button" << endl;
    cout << "      tree : button 1" << endl;
    cout << "threadtree : button 2" << endl;
    cin >> tree;
    switch(tree)
    {
        case 1: {
            btree *T;
            T = buildSampleTree();
            cout << " choose mode by button" << endl;
            cout << "      pre : button 1" << endl;
            cout << "      in  : button 2" << endl;
            cout << "     post : button 3" << endl;
            cout << "    level : button 4" << endl;
            cin >> mode;
            if(mode == 1)
            {
                cout << "----pre----" << endl;
                preorder(T);
                cout << "----pre2----" << endl;
                preorder2(T);
            }
            if(mode == 2)
            {
                cout << "----in----" << endl;
                inorder(T);
                cout << "----in2----" << endl;
                inorder2(T);
            }
            else if(mode == 3)
            {
                cout << "----post----" << endl;
                postorder(T);
                cout << "----post2----" << endl;
                postorder2(T);
            }
            else if(mode == 4)
            {
                cout << "----level----" << endl;
                levelorder(T);
            }
            else
                cout << "invalid mode" << endl; 
            break;
        }
        case 2: {
            threadtree TT;
            TT = buildSampleThreadTree();
            cout << "choose threading mode by button" << endl;
            cout << "  pre-thread (先序线索化): button 1" << endl;
            cout << "  in-thread  (中序线索化): button 2" << endl;
            cin >> mode;
            if (mode == 1) {
                createprethread(TT);
                cout << "----preorder (thread)----" << endl;
                preorderthread(TT);
            } else if (mode == 2) {
                createinthread(TT);
                cout << "----inorder (thread)----" << endl;
                inorderthread(TT);
            } else {
                cout << "invalid mode" << endl;
            }
            break;
        }
    }
    

    return 0;
    
}