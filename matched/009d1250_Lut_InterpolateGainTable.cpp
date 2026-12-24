// STATUS: 97.5% one instruction moved: the load of g_pTableRL is 4 instructions too late; indices need uX2/uZ2 locals
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <math.h>
struct Vec3 { float X; float Y; float Z; };
struct SpeakerVolumes { float fFrontLeft, fFrontRight, fCenter, fLFE, fRearLeft, fRearRight; };
extern float* g_pTableFL; // 0x195b420
extern float* g_pTableFR; // 0x195b424
extern float* g_pTableC;  // 0x195b428
extern float* g_pTableRL; // 0x195b42c
extern float* g_pTableRR; // 0x195b430
__forceinline float Lerp(float a, float b, float t) { return a + (b - a) * t; }
__forceinline float Interp(float x, float x1, float x2, float a, float b) { return a + (b - a) * ((x - x1) / (x2 - x1)); }

#define At(T,i) T[i]

// FUNCTION: 009d1250
void __cdecl Lut_InterpolateGainTable(const Vec3* pos, unsigned long in_uSlice, unsigned long, SpeakerVolumes* out) {
    float fX = pos->X;
    float fZ = pos->Z; float ax = fabsf(fX);
    unsigned long uX; float x1, x2;
    if (ax < 100.0f) {
        uX = (unsigned long)(ax * 0.04f);
        x1 = (float)uX * 25.0f;
        x2 = x1 + 25.0f;
    } else {
        uX = 3; x1 = 75.0f; x2 = 100.0f;
    }
    unsigned long uZ; float z1, z2;
    if (fZ > -100.0f) {
        uZ = (unsigned long)(fabsf(100.0f - fZ) * 0.04f);
        z1 = 100.0f - (float)uZ * 25.0f;
        z2 = z1 - 25.0f;
    } else {
        uZ = 7; z1 = -75.0f; z2 = -100.0f;
    }
    uZ += in_uSlice * 9 / 25;
    unsigned long uZ2 = uZ + 1; unsigned long uX2 = uX + 1;
    unsigned long i00 = uZ * 25 + uX; unsigned long i01 = uZ * 25 + uX2; unsigned long i10 = uZ2 * 25 + uX; unsigned long i11 = uZ2 * 25 + uX2;

#define LX(T,i,j) Interp(ax, x1, x2, At(T,i), At(T,j))
#define LZ(a,b) Interp(fZ, z1, z2, a, b)

#define BI(T) LZ(LX(T, i00, i01), LX(T, i10, i11))
    float c0 = LX(g_pTableC, i00, i01); float c1 = LX(g_pTableC, i10, i11); float l0 = LX(g_pTableFL, i00, i01); float l1 = LX(g_pTableFL, i10, i11); float fl = LZ(l0, l1);
    float r0 = LX(g_pTableFR, i00, i01); float r1 = LX(g_pTableFR, i10, i11); float fr = LZ(r0, r1);
    float rl0 = LX(g_pTableRL, i00, i01); float rl1 = LX(g_pTableRL, i10, i11); float frl = LZ(rl0, rl1);
    float rr0 = LX(g_pTableRR, i00, i01); float rr1 = LX(g_pTableRR, i10, i11); float frr = LZ(rr0, rr1);
    out->fCenter = LZ(c0, c1);
    if (fX >= 0.0f) {
        out->fFrontLeft = fl; out->fFrontRight = fr; out->fRearLeft = frl; out->fRearRight = frr;
    } else {
        out->fFrontLeft = fr; out->fFrontRight = fl; out->fRearLeft = frr; out->fRearRight = frl;
    }
}
// DOES: [Audio] Works out the volume of each speaker for a sound at a given position: picks the grid cell in the panning tables, blends the four corner values, and swaps left and right when the sound is on the left side.
