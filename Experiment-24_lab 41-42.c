#include <stdio.h>

int externalValue = 500;  // definition with external linkage

void showStatic(void) {
    static int calls = 0; // retains its value between calls
    calls++;
    printf("static calls = %d\n", calls);
}

int main(void) {
    auto int automaticValue = 10; // auto is the default local storage class
    register int fastValue = 20;  // compiler may keep this in a register
    extern int externalValue;     // refers to the global definition

    printf("auto value = %d\n", automaticValue);
    printf("register value = %d\n", fastValue);
    printf("extern value = %d\n", externalValue);

    showStatic();
    showStatic();
    showStatic();
    return 0;
}
