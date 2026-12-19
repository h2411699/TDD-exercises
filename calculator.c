#include <stdio.h>
#include <string.h> 
#include "calculator.h"

void calculate(int a, char *op, int b, char *result) {

    if((strcmp(op, "+") == 0)){
        sprintf(result, "%d", a + b);
    }
    else if((strcmp(op, "-") == 0)){
        sprintf(result, "%d", a - b);
    }
    else if((strcmp(op, "*") == 0)){
        sprintf(result, "%d", a * b);
    }
    else if((strcmp(op, "/") == 0)){
        sprintf(result, "%d", a / b);
    }
    else if((strcmp(op, "%") == 0)){
        sprintf(result, "%d", a % b);
    }
}