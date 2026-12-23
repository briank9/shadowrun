// STATUS: 98.1% left: dead high-half load goes to eax (orig edi), so the next entries reload uses edx instead of eax
// NOTE: Tn(x) (x ? x : x) emits no code; only register choice or order depends on it.
// DOES: [Core] Sets up a lock and its range of the global handle table: chains the entries as a free list in mode 1, clears them otherwise.
template<class T> inline T Tn(T x) { return x ? x : x; }
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_*);
struct Entry {
    unsigned __int64 v;
};
extern Entry g_HandleTable[];
struct LockBuckets {
    CRITICAL_SECTION_ cs;   // 0x00
    int pad18;              // 0x18
    volatile Entry* volatile entries;       // 0x1c
    volatile Entry* freeHead;        // 0x20
    volatile Entry* freeTail;        // 0x24
    int mode;               // 0x28
    unsigned short count;   // 0x2c
    unsigned short base;    // 0x2e
    short flag;             // 0x30
    LockBuckets(unsigned short count, unsigned short base, int mode);
};
inline void Trunc(volatile unsigned __int64& d, volatile unsigned __int64& s) { d = (unsigned int)s; }
inline void Next(volatile Entry* p, volatile Entry* q) { p->v = ((__int64)(int)q & 0xFFFFFFFFull) | (p->v & 0xFFFFFFFF00000000ull); }
inline void Tag1(volatile Entry* e, unsigned int t) { e->v = ((unsigned __int64)t << 32) | (e->v & 0xFFFFFFFFull); }
inline void Tag2(volatile Entry* e, unsigned __int64 t) { e->v = (e->v & 0xFFFFFFFFull) | (t << 32); }
inline void Tag3(volatile Entry* e, unsigned int t) { e->v = (e->v & 0xFFFFFFFFull) | ((unsigned __int64)t << 32); }
inline void Tag4(volatile Entry* e, unsigned __int64 t) { e->v = (e->v & ~0xFFFFFFFF00000000ull) | (t & 0xFFFFFFFF00000000ull); }
// FUNCTION: 0046b9c0
LockBuckets::LockBuckets(unsigned short n, unsigned short b, int m)
{
    InitializeCriticalSection(&cs);
    base = b;
    count = n;
    entries = &g_HandleTable[b];
    mode = m;
    flag = 1;
    if (m == 1) {
        freeHead = entries + 1;
        entries[0].v = 0;
        int i;
        for (i = 1; i < n - 1; i++) {
            entries[i].v = (unsigned int)entries[Tn(i)].v;
             volatile Entry* p = entries + Tn(i);
            Next(p, p + 1);
        }
        freeTail = i + entries;
        { volatile Entry* e = entries; e[i].v = 0; }
    } else {
        freeTail = 0;
        freeHead = 0;
        for (int i = 0; i < n; i++) {
            entries[i].v = 0;
            }
    }
}
