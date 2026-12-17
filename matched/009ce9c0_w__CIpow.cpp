// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <math.h>
struct S {
    char pad[0x5c];
    float val;
    int fn(float x);
};
// FUNCTION: 009ce9c0
int S::fn(float x) {
    val *= (float)pow(10.0, (double)(x * 0.05f));
    return 1;
}
