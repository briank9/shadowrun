// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the eight listeners back to the standard position without turning, with the given scale; returns 2 when the scale is zero.
// NAME: Wwise::Listeners_Init

struct Mat3 {
    float m[9];
};

struct Block12 {
    int d[12];
};

struct Slot {
    Block12 hdr;          // +0x00 (size 0x30)
    int z[6];             // +0x30 (size 0x18)
    unsigned char flag;   // +0x48
    char pad49[3];        // +0x49
    Mat3 mat;             // +0x4c (size 0x24 -> ends 0x70)
    float inv;            // +0x70
    int pad74;            // +0x74
}; // size 0x78

extern Slot g_slots[8];    // base 0x195b048 -> g_slots[0].mat at 0x195b094
extern Block12 g_default;  // 0x1106f5c
extern Mat3 g_baseMat;     // 0x1106fe0

extern "C" void __cdecl Mat3_Multiply(const Mat3* a, const Mat3* b, Mat3* out); // 0x9c7810

// FUNCTION: 009cb8c0
int __cdecl Table_InitMatrixSlots(float val) {
    if (val == 0.0f) {
        return 2;
    }
    float inv = 1.0f / val;
    Slot* s = g_slots;
    int& count = *(int*)&val;
    count = 8;
    do {
        s->hdr = g_default;
        s->inv = inv;
        Mat3 id;
        id.m[0] = 1.0f; id.m[1] = 0.0f; id.m[2] = 0.0f;
        id.m[3] = 0.0f; id.m[4] = 1.0f; id.m[5] = 0.0f;
        id.m[6] = 0.0f; id.m[7] = 0.0f; id.m[8] = 1.0f;
        Mat3_Multiply(&g_baseMat, &id, &s->mat);
        s->z[0] = 0;
        s->z[1] = 0;
        s->z[2] = 0;
        s->z[3] = 0;
        s->z[4] = 0;
        s->z[5] = 0;
        s->flag = 1;
        ++s;
        --count;
    } while (count != 0);
    return 1;
}
