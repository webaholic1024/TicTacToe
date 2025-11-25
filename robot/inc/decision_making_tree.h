#ifndef __DECISION_MAKING_TREE_H
#define __DECISION_MAKING_TREE_H

#include <stdio.h>
#include <limits.h>
#include "malloc.h"

#include "board.h"
#include "render.h"

typedef struct ListNode ListNode;
typedef struct TreeNode TreeNode;

struct ListNode {
    TreeNode* value;
    ListNode* next;
};

struct TreeNode{
    Board* board;
    PIECE turning;      // current moved turning
    int value;
    ListNode* children;
};

ListNode* createListNode(TreeNode* value);

TreeNode* createTreeNode(Board* board, int value, PIECE turning);

void generateSituation(TreeNode *node);

TreeNode* generateDMTree();

int countLeafNode(TreeNode *node);

#endif