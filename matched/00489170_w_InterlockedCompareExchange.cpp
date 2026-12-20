// FUNCTION: 0x00489170
// STATUS: PARTIAL 53.4%
struct Ent {
    long val;
    int pad;
};
extern Ent g_tbl[4096];
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long*, long, long);

struct Obj {
    int pad;
    unsigned int idx;
};

struct Holder {
    Obj* m_p;
    void Set(Obj* o);
};

void Holder::Set(Obj* o) {
    m_p = o;
    if (o) {
        long* p = &g_tbl[o->idx & 0xfff].val;
        long oldVal;
        do {
            oldVal = *p;
        } while (InterlockedCompareExchange(p, oldVal + 0x1000000, oldVal) != oldVal);
    }
}
