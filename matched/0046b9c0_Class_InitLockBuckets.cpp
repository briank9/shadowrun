// STATUS: MATCH
// DOES: [Core] Sets up a lock and its range of the global handle table: chains the entries as a free list in mode 1, clears them otherwise.
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_*);
typedef unsigned __int64 UInt64;

// One 64-bit word that other threads read: next free entry (or object) in the low half, serial number in the high half.
struct Entry {
    volatile UInt64 v;
    void Clear() { v = 0; }
    void SetNext(Entry* n) { UInt64 serial = v & 0xFFFFFFFF00000000ull; v = ((__int64)(int)n & 0xFFFFFFFFull) | serial; }
};
extern Entry g_HandleTable[];

struct LockBuckets {
    CRITICAL_SECTION_ cs;           // 0x00
    int pad18;                      // 0x18
    Entry* entries;                 // 0x1c
    Entry* volatile freeHead;       // 0x20
    Entry* volatile freeTail;       // 0x24
    volatile int mode;              // 0x28
    volatile unsigned short count;  // 0x2c
    unsigned short base;            // 0x2e
    short flag;                     // 0x30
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
        entries[0].Clear();
        int i;
        for (i = 1; i < n - 1; i++) {
            entries[i].v = (entries[i].v & 0xFFFFFFFFull) | ((UInt64)0 << 32);
            entries[i].SetNext(&entries[i + 1]);
        }
        freeTail = entries + i;
        entries[i].Clear();
    } else {
        freeTail = 0;
        freeHead = 0;
        for (int i = 0; i < n; i++)
            entries[i].Clear();
    }
}
