#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<math.h>
#include<stdlib.h>

struct student
{
    char id[100];
    char name[100];
    double mid;
    double final;
};
typedef struct student student;
int comp(const void *, const void *);

student a[1001];
void input(FILE *,student *);
char grade(double);

int main(void)
{
    FILE *fin = fopen ("students.txt", "r");
    FILE *fout = fopen ("report.txt", "w");

    if (fin == NULL || fout == NULL)
    {
        printf ("cannot open file!\n"); return 1;
    }
    fprintf(fout, "-----------STUDENT REPORT-----------\n");
    int n;
    fscanf (fin, "%d", &n);
    for (int i = 0; i < n; i++)
    {
        input(fin, &a[i]);
    }
    qsort(a, n, sizeof(student), comp);
    double aver_class = 0;
    float max = -1e9, min = 1e9;
    int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;
    for (int i = 0; i < n; i++)
    {
        double F = 0.4 * a[i].mid + 0.6 * a[i].final;
        aver_class += F / (n * 1.0);
        max = fmax(max, F);
        min = fmin(min, F);
        char g = grade(F);
        if (g == 'A') ++countA;
        else if(g == 'B') ++countB;
        else if (g == 'C') ++countC;
        else if (g == 'D') ++countD;
        else if (g == 'F') ++countF;
        fprintf (fout, "%s %s %.2lf %c\n", a[i].id, a[i].name, F, grade(F));
    }

    fprintf (fout, "CLASS AVERAGE: %.2f\nCLASS MAX: %.2f\nCLASS MIN: %.2f\n", aver_class, max, min);
    fprintf (fout, "-----------SUMMARY---------\n");
    fprintf (fout,"STUDENT GRADE A: %d\nSTUDENT GRADE B: %d\nSTUDENT GRADE C: %d\nSTUDENT GRADE D: %d\nSTUDENT GRADE F: %d", countA, countB, countC, countD, countF);

    fclose(fin); fclose(fout);
}

void input(FILE *fin, student *x)
{
    fscanf(fin, " %s", x->id);
    
    fscanf(fin, " %[a-zA-Z ]", x->name);
    
    int len = strlen(x->name);
    while(len > 0 && x->name[len-1] == ' ') 
    {
        x->name[len-1] = '\0';
        len--;
    }
    fscanf (fin, "%lf %lf\n", &x->mid, &x->final);
}

char grade(double x)
{
    if (x >= 8.5 && x <= 10.0) return 'A';
    else if (x >= 7.0 ) return 'B';
    else if (x >= 5.5) return 'C';
    else if (x >= 4.0) return 'D';
    else return 'F';
}

int comp(const void *a, const void *b)
{
    student *x = (student *)a;
    student *y = (student *)b;
    double x_score = 0.4 * x->mid + 0.6 * x->final;
    double y_score = 0.4 * y->mid + 0.6 * y->final;
    if (x_score > y_score) return -1;
    else return 1;
}