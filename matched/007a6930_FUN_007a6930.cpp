// STATUS: 56.6% partial: abs-diff compare; original compares the float abs with comiss (ours goes through comisd) and stores x back
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_eps7a;
// FUNCTION: 007a6930
bool __cdecl Near(float* p, float x) {
    float v = *p;
    float d = (float)((double)v - (double)x);
    float ad = (float)fabs((double)d);
    bool r = ad > g_eps7a;
    *p = x;
    return r;
}
