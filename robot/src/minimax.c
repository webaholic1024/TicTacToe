#include "minimax.h"

PIECE target = X;

void rate(TreeNode* node, int depth) {
    if (node->children->next == NULL) {
        if (isWinned(node->board, target)==WIN) {
            node->value = 10;
        }else if (isWinned(node->board, -1*target)==WIN) {
            node->value = -10;
        }else {
            node->value = 0;
        }
        // drawBoard(node->board);
        // printf("v: %d\n", node->value);
    }else {
        ListNode* current = node->children->next;
        int score = current->value->value;
        
        if (node->turning != target) {
            // find max
            while (current) {
                if (current->value->value == INT_MIN)
                    rate(current->value, depth+1);
                if (current->value->value > score)
                    score = current->value->value;
                current = current->next;
            }
        }else {
            // find min
            while (current) {
                if (current->value->value == INT_MAX)
                    rate(current->value, depth+1);
                if (current->value->value < score)
                    score = current->value->value;
                current = current->next;
            }
        }

        node->value = score;
    }
}

TreeNode* decide(TreeNode* node) {
    ListNode* current = node->children->next;
    TreeNode* result = current->value;
    if (node->turning != target) {
        // find max
        while (current) {
            // drawBoard(current->value->board);
            // printf("v:%d\n", current->value->value);
            if (current->value->value > result->value)
                result = current->value;
            current = current->next;
        }
    }else {
        // find min
        while (current) {
            // drawBoard(current->value->board);
            // printf("v:%d\n", current->value->value);
             if (current->value->value < result->value)
                result = current->value;
            current = current->next;
        }
    }
    return result;
}