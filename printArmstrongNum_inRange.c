
//try nested switch and if=else for determine year,month & day

#include <stdio.h>
#include <math.h>

int countDigit(int num)
{
    int count = 0;
    while(num != 0)
    {
        count++;
        num/=10;
    }
    return count;
}

int power(int base, int expo)
{
    int value;
    if(expo == 0)
    {
        return 1;
    }

    for(value = 1; expo >= 1; expo--)
    {
        value = value * base;
    }
    return value;
}

int isArmstrong(int num)
{
    int temp = num;
    int sum = 0;
    int digits = countDigit(temp);

    while(temp != 0)
    {
        int r = temp % 10;
        sum = sum + power(r,digits);
        temp /= 10;
    }

    if(sum == num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    int LB;

    printf("Enter Last Bound(1 - LB) : ");
    scanf("%d",&LB);
    
    printf("%d",0);
    for(int i = 1; i <= LB; i++)
    {
        if(isArmstrong(i))
        {
            printf(",%d",i);
        }
    }
    printf("\n");
    return 0;
}

