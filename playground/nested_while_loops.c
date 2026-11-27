#include <stdio.h>
#include <unistd.h>

int main(void)
{
    int i = 0, k;
    while(i <= 10)
    {
        k = i;
        while(k >= 0)
        {
            printf("%d ", k);
            k--;
        }
        printf("\n");
        i++;
    }   
}