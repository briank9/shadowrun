// STATUS: 52.3% loop index CSE (lea eax,[8*i]) and i in edi instead of ecx; volatile entry/ptr structure right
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
            entries[i].v = (unsigned int)entries[i].v;
            volatile Entry* p = &entries[i];
            p->v = ((__int64)(int)(p + 1) & 0xFFFFFFFFull) | (p->v & 0xFFFFFFFF00000000ull);
        }
        freeTail = entries + i;
        entries[i].v = 0;
    } else {
        freeTail = 0;
        freeHead = 0;
        for (int i = 0; i < n; i++) {
            entries[i].v = 0;
            }
    }
}
