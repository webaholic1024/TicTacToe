#include "decision_making_tree.h"

/** 
 * Linked list */
ListNode* createListNode(TreeNode* value) {
    ListNode* node = malloc(sizeof(ListNode));
    node->value = value;
    node->next = NULL;
    return node;
}

/** 
 * Decision making tree */
TreeNode* createTreeNode(Board* board, int value, PIECE turning) {
    TreeNode* node = malloc(sizeof(TreeNode));
    node->board = board;
    node->turning = turning;
    node->value = value;
    node->children = createListNode(NULL);
    return node;
}

void generateSituation(TreeNode* node) {
    Board* board;
    int rating = (node->value == INT_MAX) ? INT_MIN : INT_MAX;
    PIECE turning = -1*node->turning;
    ListNode* current = node->children;

    if (isWinned(node->board, node->turning)!=NONE) return;
    
    for(int y=0; y<HEIGHT; y++) {
        for(int x=0; x<WIDTH; x++) {

            board = creatBoard();
            memcpy(board->grid, node->board->grid, sizeof(board->grid));
            if (placePiece(board, turning, x, y)) {
                // 旋转去重
                if (isWinned(node->board, turning)!=NONE) return;
                current->next = createListNode(createTreeNode(board, rating, turning));
                current=current->next;
                generateSituation(current->value);
            }
        }
    }
}

TreeNode* generateDMTree() {
    /** player first only */

    // create the first empty case
    TreeNode* root = createTreeNode(creatBoard(), INT_MIN, -1*turning);

    // generate all cases
    generateSituation(root);

    // printf("%d\n", countLeafNode(root));
    
    return root;
}

int countLeafNode(TreeNode *node) {
    if (node == NULL) {
        return 0;
    }

    if (isWinned(node->board, node->turning) != NONE) {
        return 1;
    }

    int leafCount = 0;
    ListNode *current = node->children->next;
    while (current != NULL) {
        leafCount += countLeafNode(current->value);
        current = current->next;
    }

    if (leafCount == 0) {
        return 1;
    }

    return leafCount;
}
