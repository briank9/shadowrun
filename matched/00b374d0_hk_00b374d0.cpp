// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Physics] Tests whether anything in a compressed collision tree (MOPP) overlaps a box: converts the box to grid cells, runs the tree query and reports to the callback on a hit.
// FLAGS: /O2 /Gy /EHs-c-
extern "C" unsigned char __cdecl Havok_CheckComponentsEnabled(int);
extern unsigned char DAT_01986187;

struct B374_Grid {
    int pad00[4];
    float ox, oy, oz; // +0x10, +0x14, +0x18
    float scale;      // +0x1c
    void* stream;     // +0x20
};

struct B374_Callback {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(unsigned int flags);
};

struct __declspec(align(16)) B374_Box {
    int minX, minY, minZ, padC;
    int maxX, maxY, maxZ, pad1C;
    int extra[6];
};

struct B374_Self {
    int m_00;
    int pad04[3];
    int m_10, m_14, m_18, m_1c;
    int m_20, m_24, m_28, m_2c;
    B374_Grid* m_grid;     // +0x30
    int pad34[4];
    B374_Callback* m_cb;   // +0x44

    void __thiscall processStream(unsigned char* outHit, B374_Box* box, void* stream, int zero);
    void __thiscall fn(B374_Grid* grid, const float* aabb, B374_Callback* cb);
};

__forceinline int hkToIntFast(float r) { int i; 
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}

// FUNCTION: 00b374d0
void __thiscall B374_Self::fn(B374_Grid* grid, const float* aabb, B374_Callback* cb) {
    if (!DAT_01986187 && !(DAT_01986187 = Havok_CheckComponentsEnabled(4))) {
        return;
    }
    m_grid = grid;
    m_cb = cb;
    m_00 = 0;
    m_20 = hkToIntFast((aabb[0] - m_grid->ox) * m_grid->scale) + -1;
    m_10 = hkToIntFast((aabb[4] - m_grid->ox) * m_grid->scale) + 1;
    m_24 = hkToIntFast((aabb[1] - m_grid->oy) * m_grid->scale) + -1;
    m_14 = hkToIntFast((aabb[5] - m_grid->oy) * m_grid->scale) + 1;
    m_28 = hkToIntFast((aabb[2] - m_grid->oz) * m_grid->scale) + -1;
    m_18 = hkToIntFast((aabb[6] - m_grid->oz) * m_grid->scale) + 1;
    B374_Box box;
    box.maxX = (m_20 >> 16);
    box.minX = (m_10 >> 16) + 1;
    box.maxY = (m_24 >> 16);
    box.minY = (m_14 >> 16) + 1;
    box.maxZ = (m_28 >> 16);
    box.minZ = (m_18 >> 16) + 1;
    box.extra[0] = 0;
    box.extra[1] = 0;
    box.extra[2] = 0;
    box.extra[3] = 0;
    box.extra[4] = 0;
    box.extra[5] = 0;
    unsigned char hit;
    processStream(&hit, &box, m_grid->stream, 0);
    if (hit) {
        unsigned char* s = (unsigned char*)m_grid->stream;
        cb->vf08((*s != 0xd ? 1u : 0u) - 1u & 5u);
    }
}
