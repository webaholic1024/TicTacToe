#ifndef __MINIMAX_H
#define __MINIMAX_H

#include "decision_making_tree.h"

extern PIECE target;

void rate(TreeNode* node, int depth);

TreeNode* decide(TreeNode* node);

#endif