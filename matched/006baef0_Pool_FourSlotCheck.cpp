// STATUS: MATCH
// DOES: [Effects] Probably: hands the four hit marks of a player on to the shaders.
// NAME: DirectionalHits_SetShaderValues
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} Vec3& operator=(const Vec3& o) { float a = o.x, b = o.y, c = o.z; x = a; y = b; z = c; return *this; } };
struct Entry {
    char pad_0[0xc];
    float w;                                     // +0x0c
    Vec3 pos;                                    // +0x10
    float pad_1c;
    float d;                                     // +0x20
    char pad_24[0x60 - 0x24];
};
extern Entry g_slotTable[][4];                   // 0x1941ab0

struct V4 { Vec3 p; float w; V4(Vec3 a, float d) : p(a), w(d) {} };
struct Obj { char pad_0[0x21c]; int idx; };      // +0x21c

struct Pool {
    int AllocSlotAndCopy(Obj* o, unsigned id, Entry* e);   // 0x552560
    int AllocEntry16(Obj* o, unsigned id, V4* v);           // 0x5525d0
};

// FUNCTION: 006baef0
bool Pool_FourSlotCheck(Obj* o, Pool* pool)
{
    int idx = o->idx;
    if (idx < 0)
        idx = 0;
    float sum = 0.0f;
    for (int i = 0; i < 4; ++i) {
        Entry* e = &g_slotTable[idx][i];
        __declspec(align(16)) V4 v(e->pos, e->d);
        sum = e->w + sum;
        if (!pool->AllocSlotAndCopy(o, (unsigned short)i + 0x25, e))
            return false;
        if (!pool->AllocEntry16(o, (unsigned short)i + 0x29, &v))
            return false;
    }
    return sum > 0.0f;
}
