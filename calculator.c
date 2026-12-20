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
    else if (( (strcmp(op, "/") == 0) || (strcmp(op, "%") == 0) ) && b == 0){
        sprintf(result, "error : division by zero");
    }
    else if((strcmp(op, "/") == 0)){
        sprintf(result, "%d", a / b);
    }
    else if((strcmp(op, "%") == 0)){
        sprintf(result, "%d", a % b);
    }
    else if((strcmp(op, "+") != 0) && (strcmp(op, "-") != 0) && (strcmp(op, "*") != 0) && (strcmp(op, "/") != 0) && (strcmp(op, "%") != 0)){
        sprintf(result, "error : invalid operator");
    }

}