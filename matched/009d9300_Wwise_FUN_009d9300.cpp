// STATUS: 5.1% Wwise slot walk: loop body, out-array copy and exit codes not reconstructed
// Wwise: under the critical section of slot idx (80-byte slots in a global table), walks the slot's entries summing
// |v| (negative values count as -v) until the running total reaches the slot's total; writes the consumed count
// into *out and returns the result code (1 when nothing matched, 3 when the walk overran).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char* g_slotTable;                                  // [0x0195b444]
struct Entry { int v; int pad; int* ptr; };                // 8 bytes: v at +0, ptr at +4 (used via [eax+8*..])
struct Slot {
    unsigned total;                                        // +0x00
    char pad0[0x18 - 4];
    Entry* entries;                                        // +0x18
    char pad1[0x24 - 0x1c];
    char cs[0x30];                                         // +0x24
};
// FUNCTION: 009d9300
int SlotSum(unsigned idx, unsigned* out)
{
    Slot* s = (Slot*)(g_slotTable + idx * 80);
    EnterCriticalSection(s->cs);
    Entry* e = s->entries;
    unsigned n = s->total;
    unsigned sum = 0;
    unsigned cnt = 0;
    int r = 1;
    if (n != 0) {
        for (unsigned i = 0; i < n; i++) {
            if (i >= *out) { r = 3; break; }
        }
    }
    *out = cnt;
    LeaveCriticalSection(s->cs);
    return r;
}
