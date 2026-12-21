#include <stdio.h>
#include <string.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = EMPTY;

    int q;
    if (scanf("%d", &q) != 1) return 0;

    for (int i = 0; i < q; i++) {
        char cmd[16];
        int x;
        scanf("%15s%d", cmd, &x);

        int h = x % SIZE;
        int found = -1;
        int space = -1;

        for (int j = 0; j < SIZE; j++) {
            int p = (h + j) % SIZE;

            if (table[p] == x) {
                found = p;
                break;
            }

            if (table[p] == DELETED) {
                if (space == -1) {
                    space = p;
                }
            }

            if (table[p] == EMPTY) {
                if (space == -1) {
                    space = p;
                }
                break;
            }
        }

        if (strcmp(cmd, "insert") == 0) {
            if (found == -1 && space != -1) {
                table[space] = x;
            }
        }
        else if (strcmp(cmd, "delete") == 0) {
            if (found != -1) {
                table[found] = DELETED;
            }
        }
        else if (strcmp(cmd, "find") == 0) {
            if (found != -1) {
                printf("FOUND\n");
            }
            else {
                printf("NOT_FOUND\n");
            }
        }
    }

    return 0;
}
