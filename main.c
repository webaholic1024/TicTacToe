#include <stdio.h>

#include "board.h"
#include "render.h"
#include "decision_making_tree.h"
#include "minimax.h"

TreeNode* init_bot() {
    TreeNode* root = generateDMTree();

    // rate node
    rate(root, 0);

    return root;
};

void run() {
    initBoard();

    TreeNode* bot_case = init_bot();

    STATE result;

    while(1) {
        drawBoard(game_board);
        
        // player turn
        // printf("turning: %c\n", pieceToChar(turning));
        int x,y;
        prompt(&x,&y);
        
        placePiece(game_board, turning, x, y);
        
        result = isWinned(game_board, turning);
        if (result!=NONE)
            break;

        toggleTurning();

        // bot turn
        // printf("turning: %c\n", pieceToChar(turning));
        // find current case
        ListNode* current = bot_case->children->next;
        while(!isEqual(current->value->board, game_board)) {
            current = current->next;
        }
        bot_case = current->value;
        // decide
        bot_case = decide(bot_case);
        // copy case
        memcpy(game_board->grid, bot_case->board->grid, sizeof(game_board->grid));

        result = isWinned(game_board, turning);
        if (result!=NONE)
            break;

        toggleTurning();
    }

    drawBoard(game_board);

    if (result==WIN)
        printf("%c win!\n", pieceToChar(turning));
    else
        printf("draw.\n");
}

int main(int, char**){

    run();

    // initBoard();

    // TreeNode* root = generateDMTree();

    // printf("%d\n", countLeafNode(root));

    return 0;
}