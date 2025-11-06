/*
Name: Liz Wanjiku 
Reg no: CT101/G/26439/25
course: Computer science 
*/
#include <stdio.h>

int main() {
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };
    int rows =2;
    int columns =4;
    int i,j;
    //printing arrays 
    printf("Array elements(scores:\n)");

    for (int i = 0; i <rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }

    return 0;
}