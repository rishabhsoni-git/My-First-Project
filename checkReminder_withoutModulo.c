#include <stdio.h>
int remin(int num, int divisor)
{
    int quotent = num / divisor;
    int reminder = num - (quotent * divisor);
    return reminder;
}
int main()
{
    int x,y;
    printf("Enter x & y (with space) = ");
    scanf("%d%d",&x,&y);

    printf("Reminder (x/y) = %d", remin(x,y));



    printf("%c", '\n');
    return 0;
}