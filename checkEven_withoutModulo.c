#include <stdio.h>
int main()
{

    int num;
    printf("Enter a number : ");
    scanf("%d", &num);

    // Check Even without if statement -----using modulo
    printf("Is_Odd(1:Odd Or 0:Even) = %d", (num % 2));

    // // Check Even without modulo --------using if/else
    // float check_num = (float)num / 2;
    // printf("%d, %f", num, check_num);
    // if(num/2 == (check_num))
    // {
    //     printf("\nEven");
    // }else
    // {
    //     printf("\nOdd");
    // }



    printf("%c", '\n');
    return 0;
}