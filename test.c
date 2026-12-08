/* Minimal test harness used by this sandbox repository.
 * Author：FDE WorkMate
 */
#include <stdio.h>

static int failures = 0;

static void check_int(const char *label, int actual, int expected) {
    if (actual != expected) {
        printf("not ok - %s (expected %d, got %d)\n", label, expected, actual);
        failures++;
        return;
    }
    printf("ok - %s\n", label);
}

static int add(int a, int b) {
    return a + b;
}

int main(void) {
    check_int("add(2, 3)", add(2, 3), 5);
    check_int("add(-1, 1)", add(-1, 1), 0);
    return failures == 0 ? 0 : 1;
}
