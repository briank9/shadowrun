// STATUS: PARTIAL (0.6%)
// FUNCTION: 0x006a7140
// FLAGS: /O2 /Gy

struct Matrix3x4 {
    float m[12];
};

struct ITarget {
    char pad00[0x58];
    virtual void setMatrix(const float* m);
};

extern "C" const float* __cdecl Class_GetCurrentRowPtr(void* self);

struct PixelStorm_Event {
    char pad00[0x10];
    float transform[12];

    virtual void vf52(int a2, void** target);
};

void PixelStorm_Event::vf52(int a2, void** target) {
    const float* p = Class_GetCurrentRowPtr(this);
    float out[12];
    float t0 = transform[0], t1 = transform[1], t2 = transform[2];
    float t3 = transform[3], t4 = transform[4], t5 = transform[5];
    float t6 = transform[6], t7 = transform[7], t8 = transform[8];
    float t9 = transform[9], t10 = transform[10], t11 = transform[11];

    out[0] = p[0] * t0 + t1 * p[3] + t2 * p[6];
    out[3] = t4 * p[3] + p[0] * t3 + t5 * p[6];
    out[6] = t7 * p[3] + p[0] * t6 + t8 * p[6];
    out[9] = t10 * p[3] + p[0] * t9 + t11 * p[6] + p[9];

    out[1] = t1 * p[4] + t0 * p[1] + p[7] * t2;
    out[4] = t4 * p[4] + t3 * p[1] + p[7] * t5;
    out[7] = t7 * p[4] + t6 * p[1] + p[7] * t8;
    out[10] = t10 * p[4] + t9 * p[1] + p[7] * t11 + p[10];

    out[2] = t0 * p[2] + t1 * p[5] + t2 * p[8];
    out[5] = t3 * p[2] + t4 * p[5] + t5 * p[8];
    out[8] = t6 * p[2] + t7 * p[5] + t8 * p[8];
    out[11] = t9 * p[2] + t10 * p[5] + t11 * p[8] + p[11];

    typedef void (__thiscall *Fn)(void*, const float*);
    Fn fn = *(Fn*)(*(char**)target + 0x58);
    fn(target, out);
}
