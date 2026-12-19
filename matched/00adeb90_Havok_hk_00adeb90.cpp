// FUNCTION: 0x00adeb90
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 7.0%

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memcpy)

struct Item {
    float f[8];
};

struct Tail {
    int i[5];
};

struct Obj {
    char pad_0[0x4];
    unsigned short m_count; // +0x4
    unsigned short m_cap;   // +0x6
    char pad_8[0x8];
    int m_head[8];          // +0x10
};

void __cdecl hk_00adeb90(Obj* dst, const Obj* src) {
    memcpy(dst->m_head, src->m_head, sizeof(dst->m_head));
    dst->m_count = src->m_count;
    Tail* dt = (Tail*)((char*)dst + 0x30 + ((int)dst->m_cap << 5));
    const Tail* st = (const Tail*)((const char*)src + 0x30 + ((int)src->m_cap << 5));
    Item* di = (Item*)((char*)dst + 0x30);
    const Item* si = (const Item*)((const char*)src + 0x30);
    for (int i = 0; i < (int)src->m_count; ++i) {
        di[i].f[0] = si[i].f[0];
        di[i].f[1] = si[i].f[1];
        di[i].f[2] = si[i].f[2];
        di[i].f[3] = si[i].f[3];
        di[i].f[4] = si[i].f[4];
        di[i].f[5] = si[i].f[5];
        di[i].f[6] = si[i].f[6];
        di[i].f[7] = si[i].f[7];
        dt[i] = st[i];
    }
}
