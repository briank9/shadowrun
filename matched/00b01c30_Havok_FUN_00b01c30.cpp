// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
#include <math.h>
extern const double g_eps_00b01c30;
// FUNCTION: 00b01c30
void Havok_FUN_00b01c30(float* v) {
    v[0] = 1.0f / (float)sqrt((double)(float)(v[0] + g_eps_00b01c30));
    v[1] = 1.0f / (float)sqrt((double)(float)(v[1] + g_eps_00b01c30));
    v[2] = 1.0f / (float)sqrt((double)(float)(v[2] + g_eps_00b01c30));
    v[3] = 0.0f;
}
