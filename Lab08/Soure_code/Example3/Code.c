#include <stdio.h>
#include <string.h>
int main(void) {
    FILE *fin = fopen("D:/C_C++_PROGRAMMING/Language_programming/C_Language/LAB - UNIVERSITY/Lab08/Soure_code/Exercise03/input.txt", "r");
    FILE *fout = fopen("D:/C_C++_PROGRAMMING/Language_programming/C_Language/LAB - UNIVERSITY/Lab08/Soure_code/Exercise03/output.txt", "w");
    if (fin == NULL || fout == NULL) 
    {
        printf("Cannot open file.\n");
        return 1;
    }
    char line[256];
    int lineNumber = 0;
    while (fgets(line, sizeof(line), fin) != NULL) 
    {
        lineNumber++;
        size_t len = strlen(line);
        if (len > 0 && line[len - 1] == '\n') 
        {
            line[len - 1] = '\0';
        }
        fprintf(fout, "%d: %s\n", lineNumber, line);
    }
    fclose(fin);
    fclose(fout);
    return 0;
}
