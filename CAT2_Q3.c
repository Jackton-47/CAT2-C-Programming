/*JACKTON SIBUDA 
PA106/G/28758/25
A C program that writes integers to a file, reads them, then calculates and writes their sum and average.
*/
#include <stdio.h>

int writeintegers() {
    FILE *file;
    int num, i;

    file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("error opening input.txt for writing.\n");
        return 0;
    }

    printf("enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }

    fclose(file);
    printf("numbers successfully written to input.txt\n");
    return 0;
}

int readandprocess() {
    FILE *inputfile, *outputfile;
    int num, sum = 0, count = 0;
    float average;

    inputfile = fopen("input.txt", "r");
    if (inputfile == NULL) {
        printf("error opening input.txt for reading.\n");
        return 0;
    }

    while (fscanf(inputfile, "%d", &num) == 1) {
        sum = sum + num;
        count++;
    }
    fclose(inputfile);

    average = (float) sum / count;

    outputfile = fopen("output.txt", "w");
    if (outputfile == NULL) {
        printf("error opening output.txt for writing.\n");
        return 0;
    }

    fprintf(outputfile, "sum = %d\n", sum);
    fprintf(outputfile, "average = %.2f\n", average);

    fclose(outputfile);
    printf("results written to output.txt\n");

    return 0;
}

int displayfiles() {
    FILE *inputfile, *outputfile;
    int num;
    char line[100];

    // Display input.txt contents
    printf("\nContents of input.txt:\n");
    inputfile = fopen("input.txt", "r");
    if (inputfile == NULL) {
        printf("Error opening input.txt for reading.\n");
        return 1;
    }
    while (fscanf(inputfile, "%d", &num) == 1) {
        printf("%d\n", num);
    }
    fclose(inputfile);

    // Display output.txt contents
    printf("\nContents of output.txt:\n");
    outputfile = fopen("output.txt", "r");
    if (outputfile == NULL) {
        printf("Error opening output.txt for reading.\n");
        return 1;
    }
    while (fgets(line, sizeof(line), outputfile)) {
        printf("%s", line);
    }
    fclose(outputfile);

    return 0;
}

int main() {
    writeintegers();
    readandprocess();
    displayfiles();
    return 0;
}