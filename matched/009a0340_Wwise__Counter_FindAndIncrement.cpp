// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009a0340 ?FindAndInc@@YAJPAUObj@@J@Z
struct Ring {
    int pad00;
    long* m_begin;
    long* m_end;
    void AllocNextSlot(long val);
};

struct Obj {
    unsigned char pad00[0x28];
    Ring m_ring;
    unsigned char pad34[5];
    unsigned char m_count;
    unsigned char m_pending;
};

long __cdecl FindAndInc(Obj* obj, long val) {
    long* it = obj->m_ring.m_begin;
    long* end = obj->m_ring.m_end;
    while (it != end && *it != val) {
        ++it;
    }
    if (it != end && it != 0) {
        return 0x1c;
    }
    long res = 0x1b;
    if (obj->m_count < 0xff) {
        res = 1;
        obj->m_ring.AllocNextSlot(val);
        ++obj->m_count;
    }
    if (obj->m_pending != 0) {
        --obj->m_pending;
    }
    return res;
}
