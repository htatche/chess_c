#include <stdio.h>
#include <unistd.h>

const int BOARD_COLUMNS = 8;
const int BOARD_ROWS = 8;

const int SQUARE_WIDTH = 12;
const int SQUARE_HEIGHT = 6;
const int SQUARE_BORDERS = 2;
const int SQUARE_HEIGHT_WITH_BORDERS = SQUARE_HEIGHT + SQUARE_BORDERS;
const int SQUARE_WIDTH_WITH_BORDERS = SQUARE_WIDTH + SQUARE_BORDERS;

void print_square_row(int square_row) {
    if (square_row == 0 || square_row == SQUARE_HEIGHT_WITH_BORDERS - 1) {
        // top/bottomn line of the square
        printf("+");
        for (int j = 0; j < SQUARE_WIDTH; j++) {
            printf("-");
        }
        printf("+");
    } else {
        // every other row of the square
        printf("|");

        for (int j = 0; j < SQUARE_WIDTH; j++) {
            printf(" ");
        }
        printf("|");
    }
}

void position_cursor(int column, int square_row) {
    int first_board_column = column == 0;
    int last_board_column = column == BOARD_COLUMNS - 1;
    int last_row_before_botom_border = square_row == SQUARE_HEIGHT + 1;

    /* Position vertically */

    if (first_board_column && !last_row_before_botom_border) {
        printf("\n");

        return;
    }

    if (last_board_column && last_row_before_botom_border) {
        // do not print top and bottom border (avoid double border)
        printf("\n\033[%dA", 1);  // move cursor one line up

        return;
    }

    printf("\n");

    if (last_row_before_botom_border) {
        printf("\033[%dA", square_row + 1);
    }

    /* Position horizontally */

    if (last_row_before_botom_border) {
        // next square position
        column++;
    }

    int horizontal_position = (column) * (SQUARE_WIDTH_WITH_BORDERS - 1);
    printf("\033[%dC", horizontal_position);
}

void print_square(int row, int column) {
    for (int square_row = 0; square_row < SQUARE_HEIGHT_WITH_BORDERS;
         square_row++) {
        print_square_row(square_row);
        position_cursor(column, square_row);

        // usleep(100000);
    }
}

void print_board() {
    for (int i = 0; i < BOARD_ROWS; i++) {
        for (int j = 0; j < BOARD_COLUMNS; j++) {
            print_square(i, j);
        }
    }
}

int main() {
    print_board();
    printf("\n");

    // fflush(stdout);

    return 0;
}
