#include <stdio.h>
#include <unistd.h>

const int BOARD_COLUMNS = 8;
const int BOARD_ROWS = 8;

void print_square(int row, int column) {
    int square_width = 12;
    int square_height = 6;

    // Rest of body
    int borders = 2;
    for (int i = 0; i < square_height + borders; i++) {
        if (i == 0 || i == (square_height + borders) - 1) {
            // top/bottomn line
            printf("+");
            for (int j = 0; j < square_width; j++) {
                printf("-");
            }
            printf("+");
        } else {
            printf("|");

            for (int j = 0; j < square_width; j++) {
                printf(" ");
            }
            printf("|");
        }

        if (column == 0 && i != (square_height + borders) - 1) {
            // first column and not the last line of the square
            // OR any other column
            printf("\n");
        } else if (column == BOARD_COLUMNS - 1 &&
                   i == (square_height + borders) - 1) {
            // last column of the row and last line of the square
            printf("\n");
            printf("\033[%dA", 1); // avoid double border top/bottom

        } else {
            if (column == 0) { // avoid multiplying by 0, FIX
                column = 1;
            }

            int col = (square_width + borders) * column;

            printf("\n");
            if (i + 1 == square_height + borders) {
                printf("\033[%dA", i + 1);
            }
            printf("\033[%dC", col - (1 * column));  // substr to avoid double-border left/right
        }

        usleep(100000);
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
