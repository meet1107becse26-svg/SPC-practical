#include <stdio.h>

int externalValue = 500;  

void showStatic(void) {
    static int calls = 0; 
    calls++;
    printf("static calls = %d\n", calls);
}

int main(void) {
    auto int automaticValue = 10; 
    register int fastValue = 20;  
    extern int externalValue;     
    printf("auto value = %d\n", automaticValue);
    printf("register value = %d\n", fastValue);
    printf("extern value = %d\n", externalValue);

    showStatic();
    showStatic();
    showStatic();
    return 0;
}
