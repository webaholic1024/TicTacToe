#ifndef __BOARD_H
#define __BOARD_H

#include "string.h"
#include "malloc.h"

#define WIDTH 3
#define HEIGHT 3

typedef enum STATE {
    WIN, DRAW, NONE
} STATE;

typedef enum PIECE {
    EMPTY=0, X=-1, O=1
} PIECE;

typedef struct Board {
    PIECE grid[HEIGHT][WIDTH];
} Board;

extern Board* game_board;;

extern PIECE turning;


void initBoard();

Board* creatBoard();

_Bool isPlaceable(Board* board, PIECE piece, int x, int y);
_Bool placePiece(Board* board, PIECE piece, int x, int y);
_Bool isEqual(Board* source, Board* target);

_Bool isFull(Board* board, PIECE piece);
STATE isWinned(Board* board, PIECE piece);


void toggleTurning();

char pieceToChar(PIECE piece);

#endif