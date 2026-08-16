#include<stdio.h>
#include<stdlib.h>
int a[1000000], b[1000000];
int U[1000000], I[1000000];
int comp(const void *a, const void *b)
{
    int *x = (int *)a;
    int *y= (int *)b;
    return *x - *y;
}

int main()
{
    int n,m;
    scanf ("%d%d", &n, &m);
    for (int i = 0; i < n; i++) scanf ("%d", &a[i]);
    for (int i = 0; i < m; i++) scanf ("%d", &b[i]);
    int pos_U = 0, pos_I = 0;
    for (int i = 0; i < n; i++)
    {
        U[i] = a[i];
        pos_U++;
    }
    for (int i = 0; i < m; i++)
    {
        U[pos_U++] = b[i];
    }
    qsort(U, pos_U, sizeof(int), comp);
    int pos_U_fianl = 0;
    U[pos_U_fianl++] = U[0];
    for (int i = 1; i < pos_U; i++)
    {
        if (U[i] != U[i - 1])
        {
            U[pos_U_fianl++] = U[i];
        }
    }
    int pa = 0, pb = 0;
    while (pa < n && pb < m)
    {
        if (a[pa] == b[pb])
        {
            if (pos_I == 0 || a[pa] != I[pos_I - 1])
                I[pos_I++] = a[pa];
            pa++;pb++;
        }
        else if (a[pa] < b[pb])
        {
            pa++;
        }
        else if (a[pa] > b[pb])
        {
            pb++;
        }
    }
   
    for (int i = 0; i < pos_U_fianl; i++) printf ("%d ", U[i]);
    printf ("\n");
    for (int i = 0; i < pos_I; i++) printf ("%d ", I[i]);
    return 0;
}