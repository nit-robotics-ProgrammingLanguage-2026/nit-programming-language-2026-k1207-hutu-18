/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>
#include <string.h>

#define SIZE 10
#define EMPTY -1
#define DELETED -2

int table[SIZE];

int search(int x)
{
    int h = x % SIZE;

    for (int i = 0; i < SIZE; i++) {
        int p = (h + i) % SIZE;

        if (table[p] == x) {
            return p;
        }

        if (table[p] == EMPTY) {
            return -1;
        }
    }

    return -1;
}

void insert(int x)
{
    if (search(x) != -1) {
        return;
    }

    int h = x % SIZE;

    for (int i = 0; i < SIZE; i++) {
        int p = (h + i) % SIZE;

        if (table[p] == EMPTY ||
            table[p] == DELETED) {
            table[p] = x;
            return;
        }
    }
}

int main(void)
{
    int q, x;
    char cmd[16];

    for (int i = 0; i < SIZE; i++) {
        table[i] = EMPTY;
    }

    if (scanf("%d", &q) != 1) return 0;

    for (int i = 0; i < q; i++) {
        scanf("%15s%d", cmd, &x);

        if (strcmp(cmd, "insert") == 0) {
            insert(x);
        }
        else if (strcmp(cmd, "delete") == 0) {
            int p = search(x);

            if (p != -1) {
                table[p] = DELETED;
            }
        }
        else if (strcmp(cmd, "find") == 0) {
            if (search(x) != -1) {
                printf("FOUND\n");
            }
            else {
                printf("NOT_FOUND\n");
            }
        }
    }

    return 0;
}