#include <stdio.h>

int sharedGlobal = 50; // Definition for extern linkage

void counterDemo() {
    auto int autoVar = 1;      // Re-initialized every call
    static int staticVar = 1;  // Persists across calls

    printf("autoVar = %d | staticVar = %d\n", autoVar, staticVar);
    autoVar++;
    staticVar++;
}

int main() {
    extern int sharedGlobal;
    register int fastLoopIdx;

    printf("Extern variable sharedGlobal = %d\n\n", sharedGlobal);

    printf("Calling counterDemo() three times:\n");
    for (fastLoopIdx = 0; fastLoopIdx < 3; fastLoopIdx++) {
        counterDemo();
    }
    return 0;
}
