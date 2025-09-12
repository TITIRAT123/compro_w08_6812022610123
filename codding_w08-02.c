#include <stdio.h>

int main() {
        int stsrt, stop;
        printf("Enter start number: ");
        scanf("%d", &start);
        printf("Enter stop number: ");
        scanf("%d", &stop);

        printf("Start number is %d and stop nimber is %d\n", start, stop);
        printf("---------------\n");

        printf("squence from start to stop: ");
        for (int i = start; i <= stop; i++){
        printf("%d ", i);
        }
        printf("\n")
        printf("Thank you.\n");

        return 0;
}