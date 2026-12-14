
#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    FILE *fp;
    struct data s, best;
    int sum, max = 0;
    int count = 0;

    if (scanf("%127s", fname) != 1) return 0;

    fp = fopen(fname, "r");

    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    while (fscanf(fp, "%d %98s %d %d",
                  &s.no, s.name, &s.e, &s.m) == 4) {
        sum = s.e + s.m;

        if (count == 0 || sum > max) {
            max = sum;
            best = s;
        }

        count++;
    }

    if (count == 0) {
        printf("EMPTY\n");
    } else {
        printf("%s %d\n", best.name, max);
    }

    fclose(fp);

    return 0;
}
