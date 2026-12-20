// STATUS: 69.8% (from twin 0053d610)
// FUNCTION: 0053d750
// FLAGS: /O2 /Gy /Oi
#include <math.h>
extern double g_f0b010;
struct Mat53d {
    void SetProj(float a, float b, float c, float d);
};
void __cdecl FUN_0053d750(Mat53d* m, float nearZ, float farZ, float* fovDeg, float aspect) {
    float t = (float)tan((float)(*fovDeg * g_f0b010));
    float h = t * nearZ;
    m->SetProj(h, h / aspect, nearZ, farZ);
}
