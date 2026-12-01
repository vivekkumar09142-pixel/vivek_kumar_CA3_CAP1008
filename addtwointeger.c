#include<stdio.h>


int addtwointeger(int a, int b){
    return a + b;
}
int main(){
int a , b ;

printf("Enter two integers:  ");
scanf("%d %d", &a, &b);

printf("Sum of %d and %d is: %d\n", a, b, addtwointeger(a, b));

}