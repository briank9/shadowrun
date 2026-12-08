// STATUS: 20.0% original uses Havok hkToIntFast inline asm (fld/fistp dword into dead arg slots); /QIfist gives fistp qword + 8-byte larger frame
// FLAGS: /O2 /Gy /QIfist
struct Grid {
    char pad_0[0x10];
    float origin[3];   // +0x10
    float scale;       // +0x1c
    int f20;           // +0x20
};
struct Query {
    int a, b, c, d;
    int e[4];
    int z0;
    int flags;
};
__forceinline int hkToIntFast(float r) { return (int)r; }
void __stdcall Stream_DecodeOpcodes(Query* q, int v);

struct GridRange {
    int f0;
    int pad_4[3];
    int lo[3];      // +0x10
    int hi;         // +0x1c
    void Compute(Grid* g, const float* p, int v);
};

// FUNCTION: 00af2490
void GridRange::Compute(Grid* g, const float* p, int v)
{
    int d = g->f20;
    f0 = v;
    lo[0] = hkToIntFast((p[0] - g->origin[0]) * g->scale) - 1;
    lo[1] = hkToIntFast((p[1] - g->origin[1]) * g->scale) - 1;
    lo[2] = hkToIntFast((p[2] - g->origin[2]) * g->scale) - 1;
    hi = hkToIntFast(p[3] * g->scale) + 2;
    Query q;
    q.a = lo[0] >> 16;
    q.d = (hi >> 16) + 1;
    q.b = lo[1] >> 16;
    q.c = lo[2] >> 16;
    q.e[0] = 0; q.e[1] = 0; q.e[2] = 0; q.e[3] = 0;
    q.flags = 0;
    q.z0 = 0x10;
    Stream_DecodeOpcodes(&q, d);
}
