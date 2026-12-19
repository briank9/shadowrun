// FUNCTION: 0x006115b0
// STATUS: PARTIAL

struct Vec3 {
    float x, y, z;
};

struct TargetObj {
    void** vtbl;
};

struct HandleEntry {
    TargetObj* ptr;
    unsigned int check;
};

extern HandleEntry g_HandleTable[];

static __forceinline HandleEntry lookupHandle(unsigned int h) {
    return g_HandleTable[h & 0xffff];
}

typedef void (__thiscall *Fn_vf74)(TargetObj*, int, Vec3, int, float);

struct Collidable {
    char pad0[0xa0];
    unsigned int m_a0;

    void __thiscall vf56(int a0, Vec3 v, int a4, float a5);
};

void __thiscall Collidable::vf56(int a0, Vec3 v, int a4, float a5) {
    volatile HandleEntry e = lookupHandle(m_a0);
    if ((unsigned long long)e.check == (unsigned long long)m_a0 && e.ptr != 0) {
        ((Fn_vf74)e.ptr->vtbl[0x74 / 4])(e.ptr, a0, v, a4, a5);
    }
}
