// STATUS: 85.3% Havok hkToIntFast is inline asm (fistp dword); /QIfist gives fistp qword, plus a few load/sub-vs-add schedule rows around it
// FLAGS: /O2 /Gy /EHs-c- /QIfist
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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

struct FI { int i; float f; };
__forceinline int toInt(float f) { FI u; *(volatile float*)&u.f = f; return (int)*(volatile float*)&u.f; }

// FUNCTION: 00b374d0
void __thiscall B374_Self::fn(B374_Grid* grid, const float* aabb, B374_Callback* cb) {
    if (!DAT_01986187 && !(DAT_01986187 = Havok_CheckComponentsEnabled(4))) {
        return;
    }
    m_grid = grid;
    m_cb = cb;
    m_00 = 0;
    m_20 = toInt((aabb[0] - m_grid->ox) * m_grid->scale) + -1;
    m_10 = toInt((aabb[4] - m_grid->ox) * m_grid->scale) + 1;
    m_24 = toInt((aabb[1] - m_grid->oy) * m_grid->scale) + -1;
    m_14 = toInt((aabb[5] - m_grid->oy) * m_grid->scale) + 1;
    m_28 = toInt((aabb[2] - m_grid->oz) * m_grid->scale) + -1;
    m_18 = toInt((aabb[6] - m_grid->oz) * m_grid->scale) + 1;
    B374_Box box;
    box.maxX = ((short*)&m_20)[1];
    box.minX = ((short*)&m_10)[1] + 1;
    box.maxY = ((short*)&m_24)[1];
    box.minY = ((short*)&m_14)[1] + 1;
    box.maxZ = ((short*)&m_28)[1];
    box.minZ = (m_18 >> 16) + 1;
    box.extra[0] = 0;
    box.extra[1] = 0;
    box.extra[2] = 0;
    box.extra[3] = 0;
    box.extra[4] = 0;
    box.extra[5] = 0;
_ReadWriteBarrier();
    unsigned char hit;
    processStream(&hit, &box, m_grid->stream, 0);
    if (hit) {
        unsigned char* s = (unsigned char*)m_grid->stream;
        cb->vf08((*s != 0xd ? 1u : 0u) - 1u & 5u);
    }
}
