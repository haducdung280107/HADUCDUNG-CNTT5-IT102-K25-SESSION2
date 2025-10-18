#include <stdio.h>
#include <math.h>
int main (){
    int number_1 = 2, number_2 = 4 , number_3 = 6;
    double result = pow((double)number_1, 3.0) + pow((double)number_2, 3.0) + 2.0 * number_3 + cbrt((double)(number_1 + number_2 - number_3));
    int A = (int)result;
    printf ("ket qua la : %d", A);
    return 0;
}
    