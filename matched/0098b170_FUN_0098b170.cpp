// STATUS: 23.1% (from twin 009aa450)
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <string.h>
#pragma intrinsic(memset)
struct S {
    int arr[8];
    int f_20, f_24, f_28;
    S();
};
// FUNCTION: 0098b170
S::S() : f_20(0), f_24(0), f_28(0) {
    memset(arr, 0, sizeof(arr));
}
