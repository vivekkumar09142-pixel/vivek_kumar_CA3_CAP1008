#include<stdio.h>

#include<stdlib.h>
//We use it when we want to use functions such as malloc(), free(), calloc(), etc.

double* convertTemperature(double celsius){ //  we create function name as a pointer because we are returning the address of the array
    
    double *result =malloc(2 * sizeof(double));
    
    result[0] = celsius + 273.15; // Convert to Kelvin
    result[1] = celsius * 9 / 5 + 32; // Convert to Fahrenheit
    
    return result;
}


int main() {
    double celsius = 36.50;
  
    double *result = convertTemperature(celsius);
    printf("Kelvin: %.5f\n", result[0]);
    printf("Fahrenheit: %.5f\n", result[1]);
    free(result);
    return 0;

}



// #include <stdio.h>
// #include <stdlib.h>

// double* convertTemperature(double celsius) {  //  we create function name as a pointer because we are returning the address of the array
//     double *result = malloc(2 * sizeof(double));

//     result[0] = celsius + 273.15;
//     result[1] = celsius * 9.0 / 5.0 + 32.0;

//     // *returnSize = 2;

//     return result;
// }

// int main() {
//     double celsius = 36.50;
//     // int returnSize;

//     double *result = convertTemperature(celsius);

//     printf("Kelvin: %.5f\n", result[0]);
//     printf("Fahrenheit: %.5f\n", result[1]);

//     free(result);

//     return 0;
// }
