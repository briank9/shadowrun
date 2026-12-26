// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Multiplies the gain at +0x54 of the object by a volume change in decibels (10 to the power of the argument times 0.05) and returns 1; used by Wwise_Handles_ForEachMatchingIdApply.
#include <math.h>
struct S {
    char pad[0x54];
    float val;
    int fn(float x);
};
// FUNCTION: 009ce970
int S::fn(float x) {
    val *= (float)pow(10.0, (double)(x * 0.05f));
    return 1;
}
