#include "board.h"

Board* game_board;
PIECE turning;

void initBoard() {
    game_board = creatBoard();
    turning = O;
}

Board* creatBoard() {
    Board* board = malloc(sizeof(Board));
    memset(board->grid, EMPTY, sizeof(board->grid));
    return board;
}

_Bool isPlaceable(Board* board, PIECE piece, int x, int y) {
    if (0<=y && y<HEIGHT && 0<=x && x<WIDTH && (board->grid)[y][x] == EMPTY)
        return 1;
    return 0;
}

_Bool placePiece(Board* board, PIECE piece, int x, int y) {
    if (isPlaceable(board, piece, x, y)) {
        (board->grid)[y][x] = piece;
        return 1;
    }
    return 0;
}

_Bool isEqual(Board* source, Board* target) {
    for (int y=0; y<HEIGHT; y++)
        for (int x=0; x<WIDTH; x++)
            if (source->grid[y][x] != target->grid[y][x])
                return 0;
    return 1;
}

_Bool isFull(Board* board, PIECE piece) {
    for(int y=0; y<HEIGHT; y++) {
        for(int x=0; x<WIDTH; x++) {
            if (isPlaceable(board,piece,x,y)) return 0;
        }
    }
    return 1;
}

STATE isWinned(Board* board, PIECE piece) {
    short count = WIDTH;

    /** scan row */
    for (int y=0; y<HEIGHT; y++) {
        count = WIDTH;
        
        for (int x=0; x<WIDTH; x++) {
            if ((board->grid)[y][x]!=piece)
                break;
            count -= 1;
        }

        if (count==0) {
            return WIN;
        }
    }

    /** scan column */
    for (int x=0; x<WIDTH; x++) {
        count = HEIGHT;
        
        for (int y=0; y<HEIGHT; y++) {
            if ((board->grid)[y][x]!=piece)
                break;
            count -= 1;
        }

        if (count==0) {
            return WIN;
        }
    }

    /** scan diagnal */
    count = WIDTH;
    for (int i=0; i<WIDTH; i++) {
        if ((board->grid)[i][i]!=piece)
            break;
        count -= 1;
    }

    if (count==0) {
        return WIN;
    }

    /** scan diagnal */
    count = WIDTH;
    for (int i=0; i<WIDTH; i++) {
        if ((board->grid)[i][WIDTH-i-1]!=piece)
            break;
        count -= 1;
    }

    if (count==0) {
        return WIN;
    }

    if (isFull(board, piece)) return DRAW;

    return NONE;
}

void toggleTurning() {
    turning = -1*turning;
}

char pieceToChar(PIECE piece) {
    switch (piece) {
        case X:
            return 'X';
        case O:
            return 'O';
        default:
            return ' ';
    }
}