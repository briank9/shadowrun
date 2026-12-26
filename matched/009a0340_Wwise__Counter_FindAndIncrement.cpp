// STATUS: MATCH - wrong parameter count (ret N of the original), __stdcall, one exit
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a listener to a running fade, at most 255; returns 28 when it is listed already and 27 when the list is full.
// NAME: Wwise::TransitionMgr_AddTransitionUser
// COMPILER: 1310
// FUNCTION: 009a0340
struct Ring {
    int pad00;
    long* m_begin;
    long* m_end;
    void AllocNextSlot(long val); __forceinline long* Find(long v) { long* it = m_begin; long* e = m_end; while (it != e) { if (*it == v) break; ++it; } return it != e ? it : 0; }
};

struct Obj {
    unsigned char pad00[0x28];
    Ring m_ring;
    unsigned char pad34[5];
    unsigned char m_count;
    unsigned char m_pending;
};

long __stdcall FindAndInc(Obj* obj, long val) {
    long r = 0x1c;
    if (!obj->m_ring.Find(val)) {
        long res = 0x1b;
        if (obj->m_count < 0xff) {
            res = 1;
            obj->m_ring.AllocNextSlot(val);
            ++obj->m_count;
        }
        if (obj->m_pending != 0)
            --obj->m_pending;
        r = res;
    }
    return r;
}
