// STATUS: MATCH
// NAME: Matrix_SetPerspective
// DOES: [Math] Builds a perspective matrix from the angle of view, the near and far distance and the ratio of width to height.
// FUNCTION: 0x0053d610
// FLAGS: /O2 /Gy /Oi
#include <math.h>
extern double g_f0b010;
struct Mat53d {
    void SetProj(float a, float b, float c, float d);
};
void __cdecl FUN_0053d610(Mat53d* m, float nearZ, float farZ, float* fovDeg, float aspect) {
    float t = (float)tan((float)(*fovDeg * g_f0b010));
    float h = t * nearZ;
    m->SetProj(h, h / aspect, nearZ, farZ);
}
