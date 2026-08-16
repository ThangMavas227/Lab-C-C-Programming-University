#include <stdio.h>
int main(void) {
    FILE *fin = fopen("D:/C_C++_PROGRAMMING/Language_programming/C_Language/LAB - UNIVERSITY/Lab08/Soure_code/Exercise02/input.txt", "r");
    FILE *fout = fopen("D:/C_C++_PROGRAMMING/Language_programming/C_Language/LAB - UNIVERSITY/Lab08/Soure_code/Exercise02/output.txt", "w");
    if (fin == NULL || fout == NULL) 
    {
        printf("Cannot open file.\n");
        return 1;
    }
    int x;
    long long sum = 0;
    int count = 0;
    while (fscanf(fin, "%d", &x) == 1) 
    {
        sum += x;
        count++;
    }
    if (count == 0) {
        fprintf(fout, "NO DATA\n");
    } 
    else 
    {
        double avg = (double)sum / count;
        fprintf(fout, "%.2f\n", avg);
    }
    fclose(fin);
    fclose(fout);
    return 0;
}
