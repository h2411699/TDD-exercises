#include <stdio.h>
#include <string.h>
#include <assert.h>
#include "calculator.h"

int main(void) {
    char result[256];

    /* テスト1 */
    calculate(8, "+", 3, result);
    assert(strcmp(result, "11") == 0);

    calculate(15, "+", 13, result);
    assert(strcmp(result, "28") == 0);

    calculate(-9, "+", 4, result);
    assert(strcmp(result, "-5") == 0);

    return 0;
}