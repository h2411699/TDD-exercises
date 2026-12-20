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

    /* テスト2 */
    calculate(81, "-", 54, result);
    assert(strcmp(result, "27") == 0);

    calculate(-7, "-", 8, result);
    assert(strcmp(result, "-15") == 0);

    calculate(-51, "-", -12, result);
    assert(strcmp(result, "-39") == 0);

    /* テスト3 */
    calculate(10, "*", 20, result);
    assert(strcmp(result, "200") == 0);

    calculate(-7, "*", 15, result);
    assert(strcmp(result, "-105") == 0);

    calculate(-41, "*", 0, result);
    assert(strcmp(result, "0") == 0);

    /* テスト4 */
    calculate(10, "/", 3, result);
    assert(strcmp(result, "3") == 0);

    calculate(32, "/", -6, result);
    assert(strcmp(result, "-5") == 0);

    calculate(-40, "/", -7, result);
    assert(strcmp(result, "5") == 0);

    /* テスト5 */
    calculate(9, "%", 9, result);
    assert(strcmp(result, "0") == 0);

    calculate(71, "%", 14, result);
    assert(strcmp(result, "1") == 0);

    calculate(-69, "%", 12, result);
    assert(strcmp(result, "-9") == 0);

    /* テスト6 */
    calculate(28, "/", 0, result);
    assert(strcmp(result, "error : division by zero") == 0);

    calculate(0, "/", 0, result);
    assert(strcmp(result, "error : division by zero") == 0);

    calculate(-12, "/", 0, result);
    assert(strcmp(result, "error : division by zero") == 0);

    calculate(14, "%", 0, result);
    assert(strcmp(result, "error : division by zero") == 0);

    calculate(0, "%", 0, result);
    assert(strcmp(result, "error : division by zero") == 0);

    calculate(-7, "%", 0, result);
    assert(strcmp(result, "error : division by zero") == 0);

    /* テスト7 */
    calculate(25, "?", 31, result);
    assert(strcmp(result, "error : invalid operator") == 0);

    calculate(55, "<", 19, result);
    assert(strcmp(result, "error : invalid operator") == 0);

    calculate(99, "=", 10, result);
    assert(strcmp(result, "error : invalid operator") == 0);

    printf("All tests passed\n");
    
    return 0;
}