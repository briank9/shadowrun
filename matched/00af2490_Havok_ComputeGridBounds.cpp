// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Physics] Finds the triangles of a compressed collision tree (MOPP) near a sphere: converts its centre and radius to fixed point and starts the tree query.
// FLAGS: /O2 /Gy
struct Grid {
    char pad_0[0x10];
    float origin[3];   // +0x10
    float scale;       // +0x1c
    int f20;           // +0x20
};
struct QueryInt {
    int m_pos[3];
    int m_extent;
    int m_offset[3];
    unsigned m_primitiveOffset;
    int m_shift;
    unsigned m_properties;
};
__forceinline int hkToIntFast(float r) { int i; 
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}
struct MoppVm {
    int f0;
    int pad_4[3];
    int lo[3];      // +0x10
    int hi;         // +0x1c
    void queryRecurse(const QueryInt* query, int code);   // 00af1e20
    void Compute(Grid* g, const float* p, int v);
};

// FUNCTION: 00af2490
void MoppVm::Compute(Grid* g, const float* p, int v)
{
    int d = g->f20;
    f0 = v;
    lo[0] = hkToIntFast((p[0] - g->origin[0]) * g->scale) - 1;
    lo[1] = hkToIntFast((p[1] - g->origin[1]) * g->scale) - 1;
    lo[2] = hkToIntFast((p[2] - g->origin[2]) * g->scale) - 1;
    hi = hkToIntFast(p[3] * g->scale) + 2;
    QueryInt q;
    q.m_pos[0] = lo[0] >> 16;
    q.m_pos[1] = lo[1] >> 16;
    q.m_pos[2] = lo[2] >> 16;
    q.m_extent = (hi >> 16) + 1;
    q.m_offset[0] = 0; q.m_offset[1] = 0; q.m_offset[2] = 0; q.m_primitiveOffset = 0;
    q.m_properties = 0;
    q.m_shift = 0x10;
    queryRecurse(&q, d);
}
