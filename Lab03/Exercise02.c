#include<stdio.h>
#include<math.h>

int main()
{
    int count1 = 0, count2 = 0, count5 = 0, count10 = 0;
    for (count1 = 0; count1 <= 30; count1++) 
    {     
        for (count2 = 0; count2 <= 15; count2++) 
        {     
            for (count5 = 0; count5 <= 6; count5++) 
            { 
                for (count10 = 0; count10 <= 3; count10++) 
                {
                    if (1000 * count1 + 2000 * count2 + 5000 * count5 + 10000 * count10 == 30000) 
                    {
                        printf("%d notes of 1,000 VND + %d notes of 2,000 VND + %d notes of 5,000 VND + %d notes of 10,000 VND\n", count1, count2, count5, count10);
                    }
                }
            }
        }
    }
    return 0;
}
