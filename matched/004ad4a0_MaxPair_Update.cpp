// STATUS: MATCH
// FUNCTION: 004ad4a0
#include <math.h>
#pragma intrinsic(fabs)
struct MaxPair {
    char pad_0[0x3c];
    float fa;
    float fb;
    void Update(float a, float b);
};
void MaxPair::Update(float a, float b) {
    if ((float)fabs((double)a) < (float)fabs((double)fa)) fa = a;
    if ((double)(float)fabs((double)b) > (double)(float)fabs((double)fb)) fb = b;
}
