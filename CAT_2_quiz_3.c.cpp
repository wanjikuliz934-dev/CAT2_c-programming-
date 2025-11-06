/* 
Name:Liz Wanjiku 
Reg no:CT101/G/26439/25
Course: computer science 
*/
#include <stdio.h>

#define NUM_INTEGERS 10
#define INPUT_FILE "input.txt"
#define OUTPUT_FILE "output.txt"

// Function to get user input and store in INPUT_FILE
void getInput() {
    FILE *file = fopen(INPUT_FILE, "w");
    if (file == NULL) {
        printf("Error opening %s for writing.\n", INPUT_FILE);
        return;
    }
    int num;
    for (int i = 0; i < NUM_INTEGERS; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }
    fclose(file);
}

// Function to calculate sum and average, write to OUTPUT_FILE
void calculateAndWrite() {
    FILE *inputFile = fopen(INPUT_FILE, "r");
    if (inputFile == NULL) {
        printf("Error opening %s for reading.\n", INPUT_FILE);
        return;
    }
    FILE *outputFile = fopen(OUTPUT_FILE, "w");
    if (outputFile == NULL) {
        printf("Error opening %s for writing.\n", OUTPUT_FILE);
        fclose(inputFile);
        return;
    }
    int sum = 0, num, count = 0;
    while (fscanf(inputFile, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    float average = count > 0 ? (float)sum / count : 0;
    fprintf(outputFile, "Sum: %d\nAverage: %.2f\n", sum, average);
    fclose(inputFile);
    fclose(outputFile);
}

// Function to display contents of both files
void displayContents() {
    FILE *inputFile = fopen(INPUT_FILE, "r");
    FILE *outputFile = fopen(OUTPUT_FILE, "r");
    if (inputFile == NULL || outputFile == NULL) {
        printf("Error opening one of the files for reading.\n");
        if (inputFile) fclose(inputFile);
        if (outputFile) fclose(outputFile);
        return;
    }
    printf("\nContents of %s:\n", INPUT_FILE);
    int num;
    while (fscanf(inputFile, "%d", &num) == 1) {
        printf("%d\n", num);
    }
    printf("\nContents of %s:\n", OUTPUT_FILE);
    char line[100];
    while (fgets(line, sizeof(line), outputFile)) {
        printf("%s", line);
    }
    fclose(inputFile);
    fclose(outputFile);
}

int main() {
    getInput();
    calculateAndWrite();
    displayContents();
    return 0;
}