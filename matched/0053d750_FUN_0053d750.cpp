// STATUS: MATCH
// DOES: [Math] Builds a right-handed perspective matrix from near and far plane, field of view in degrees and aspect ratio.
// FUNCTION: 0053d750
// FLAGS: /O2 /Gy /Oi
#include <math.h>
extern double g_f0b010;
struct Mat53d;
extern "C" Mat53d* __stdcall D3DXMatrixPerspectiveRH(Mat53d* m, float w, float h, float zn, float zf); // 0xa3c018
void __cdecl FUN_0053d750(Mat53d* m, float nearZ, float farZ, float* fovDeg, float aspect) {
    float t = (float)tan((float)(*fovDeg * g_f0b010));
    float h = t * nearZ;
    float w = h / aspect;
    D3DXMatrixPerspectiveRH(m, h * 2.0f, w * 2.0f, nearZ, farZ);
}
