#include<stdio.h>
int main (){
    int number = 12345;
    int sum = 0;
    int n1 = number % 10;
    int n2 = (number / 10) % 10;
    int n3 = (number / 100) % 10;
    int n4 = (number / 1000) % 10;
    int n5 = (number / 10000) % 10;
    sum = n1 + n2 + n3 + n4 + n5;
    printf ("tong cac chu so la : %d", sum);
    return 0;
}