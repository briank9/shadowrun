// STATUS: MATCH
// DOES: [Camera] Probably: notes a shake of the view; for each axis only the strongest one of the frame counts.
// NAME: sr::humanPlayer::AddViewShake_007c3940
#include <math.h>
extern const float g_eps;   // 0xf1b174

namespace sr {
struct humanPlayer {
    char pad_0[0x6b0];
    bool flag6b0;           // +0x6b0
    bool flag6b1;           // +0x6b1
    char pad_6b2[0x86];
    float a[6];             // +0x738
    float b[6];             // +0x750
    float c[6];             // +0x768
    void vf2A(int idx, float x, float y, float z);
};

// FUNCTION: 007c3940
void humanPlayer::vf2A(int idx, float x, float y, float z) {
    if (!(fabs(x) <= g_eps) && !(fabs(y) <= g_eps)) {
        float* pa = 0;
        float* pb = 0;
        float* pc = 0;
        flag6b1 = true;
        switch (idx) {
        case 0: pa = &a[3]; pb = &b[3]; pc = &c[3]; break;
        case 1: pa = &a[4]; pb = &b[4]; pc = &c[4]; break;
        case 2: pa = &a[5]; pb = &b[5]; pc = &c[5]; break;
        }
        if (fabs(x) >= fabs(*pa)) {
            *pa = x;
            *pb = y;
            *pc = z;
        }
    }
}
}
