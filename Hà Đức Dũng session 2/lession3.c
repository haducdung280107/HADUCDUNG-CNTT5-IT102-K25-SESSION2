#include <stdio.h>
int main (){
    int number_1 = 1 , number_2 = 4;
    int sum = number_1 + number_2;
    int sub = number_2 - number_1;
    int mul = number_1 * number_2;
    float div = (float)number_2 / number_1;
    printf("Sum: %d\n",sum);
    printf("Sub: %d\n",sub);
    printf("Mul: %d\n",mul);
    printf("Div: %.2f\n",div);
    return 0;   
}