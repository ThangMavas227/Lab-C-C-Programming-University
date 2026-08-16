#include <stdio.h>
int main(void) {
    FILE *fin = fopen("D:/C_C++_PROGRAMMING/Language_programming/C_Language/LAB - UNIVERSITY/Lab08/Soure_code/Exercise01/input.txt", "r"); // "r" = read text
    FILE *fout = fopen("D:/C_C++_PROGRAMMING/Language_programming/C_Language/LAB - UNIVERSITY/Lab08/Soure_code/Exercise01/output.txt", "w"); // "w" = write text (overwrite)
    if (fin == NULL || fout == NULL) 
    {
        printf("Cannot open file.\n");
        return 1; 
    }
    int a, b;
    if (fscanf(fin, "%d %d", &a, &b) != 2) {
        fprintf(fout, "Invalid input\n");
    } 
    else 
    {
        int sum = a + b;
        fprintf(fout, "%d\n", sum);
    }
    fclose(fin);
    fclose(fout);
    return 0;
}