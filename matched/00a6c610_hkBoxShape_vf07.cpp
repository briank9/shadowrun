// FUNCTION: 0x00a6c610
// STATUS: 1.1% (draft partial; hkBoxShape vf07)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <windows.h>
#include <intrin.h>
extern DWORD DAT_0195b8f8;
extern const char DAT_00f2f250[];

static void hkTimerEnter(const char* name) {
    char* tls = (char*)TlsGetValue(DAT_0195b8f8);
    void** cur = *(void***)(tls + 4);
    if (cur < *(void***)(tls + 0xc)) {
        cur[0] = (void*)name;
        cur[1] = (void*)(unsigned int)__rdtsc();
        *(void***)(tls + 4) = cur + 3;
    }
}

struct hkBoxShape {
    char pad0[0x10];
    float m_radius;
    char pad1[0x0c];
    float m_halfExtents[4];
    void vf07(unsigned char* out, float* ray, float* result);
};

void hkBoxShape::vf07(unsigned char* out, float* ray, float* result) {
    hkTimerEnter("TtrcBox");
    float maxE[4], minE[4];
    for (int i = 0; i < 4; ++i) {
        maxE[i] = m_radius + m_halfExtents[i];
        minE[i] = -maxE[i];
    }
    unsigned int c0 = (ray[0] >= maxE[0] ? 8 : 0) | (ray[1] >= maxE[1] ? 4 : 0) | (ray[2] >= maxE[2] ? 2 : 0);
    unsigned int c1 = (minE[0] >= ray[0] ? 8 : 0) | (minE[1] >= ray[1] ? 4 : 0) | (minE[2] >= ray[2] ? 2 : 0);
    unsigned int c2 = (ray[4] >= maxE[0] ? 8 : 0) | (ray[5] >= maxE[1] ? 4 : 0) | (ray[6] >= maxE[2] ? 2 : 0);
    unsigned int c3 = (minE[0] >= ray[4] ? 8 : 0) | (minE[1] >= ray[5] ? 4 : 0) | (minE[2] >= ray[6] ? 2 : 0);
    if (((c0 & c2) != 0) || ((c1 & c3) != 0) || (c1 == 0 && c0 == 0)) {
        hkTimerEnter(DAT_00f2f250);
        return;
    }
    *out = 1;
    hkTimerEnter(DAT_00f2f250);
}
