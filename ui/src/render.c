#include "render.h"

void drawBoard(Board* board) {
    for (int x=0; x<WIDTH*3+WIDTH+1; x++) {
        printf("-");
    }
    printf("\n");

    for (int y=0; y<HEIGHT; y++) {
        printf("|");
        for (int x=0; x<WIDTH; x++) {
            printf(" %c ", pieceToChar((board->grid)[y][x]));
            
            printf("|");
        }
        printf("\n");
        
        for (int x=0; x<WIDTH*3+WIDTH+1; x++) {
            printf("-");
        }
        printf("\n");
    }
}

void prompt(int* x, int* y) {
    do {
        printf("Enter position (e.g.: x y): ");
        scanf("%d %d", x, y);
    }while(!isPlaceable(game_board, turning, *x, *y));
    printf("\n");
}