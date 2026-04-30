#include <stdio.h>


int findMax(int piles[], int n)
{
    int max = piles[0];
    for(int i = 1; i < n; i++)
    {
        if(piles[i] > max)
            max = piles[i];
    }
    return max;
}


int calculateHours(int piles[], int n, int k)
{
    int hours = 0;
    
    for(int i = 0; i < n; i++)
    {
        hours += (piles[i] + k - 1) / k;  
    }
    
    return hours;
}


int minEatingSpeed(int piles[], int n, in