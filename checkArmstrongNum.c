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

int main()
{
    int num;
    printf("Enter Number : ");
    scanf("%d",&num);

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
        printf("This is an Armstrong Number\n");
    }
    else
    {
        printf("This is not an Armstrong Number\n");
    }
    
    
    return 0;
}

