// FUNCTION: 0x005c2130
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct Vec3 {
    float x, y, z;
};

struct ObjArg {
    char pad0[0x88];
    int* begin;
    int* end;

    bool __thiscall fn_59fd60(Vec3* v, float f);
};

struct Inner1d8 {
    char pad0[0x178];
    void* m_178;
};

struct TargetObj {
    void __thiscall fn_595db0(Vec3* out, ObjArg* arg, Vec3* in, void* extra);
};

struct Global3c0 {
    TargetObj* m_0;
};

struct Global1279d80 {
    char pad0[0x3c0];
    Global3c0* m_3c0;
};

extern Global1279d80* g_1279d80;

struct Self5c2130 {
    char pad0[0x1d8];
    Inner1d8* m_1d8;

    Vec3* __thiscall fn(Vec3* out, Vec3* in, ObjArg* arg);
};

Vec3* __thiscall Self5c2130::fn(Vec3* out, Vec3* in, ObjArg* arg) {
    if (arg == 0 || arg->begin == 0 || (arg->end - arg->begin) == 0) {
        *out = *in;
        return out;
    }
    if (arg->fn_59fd60(in, 0.0f)) {
        *out = *in;
        return out;
    }
    void* extra = m_1d8->m_178;
    g_1279d80->m_3c0->m_0->fn_595db0(out, arg, in, extra);
    return out;
}
