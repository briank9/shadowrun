// STATUS: 36.3% stack/frame layout differs (original keeps cs and idx in ebp-8/ebp-4, base reuses the arg slot, zero in ecx); structure and calls match, not finished | improved from 31.2% by sign test as & 0x80000000 (js) (family sweep)
// FLAGS: /O1 /Gy
// HashTable_InsertOrRef: stdcall(5 args). Lock, find entry by key; if found bump its refcount,
// otherwise allocate a 0x4c entry, insert it into bucket (h % 17), call the vtable hooks.

struct Entry;
struct HashTable;

__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void* __stdcall Mem_AllocWithFloatConst(unsigned size);
void __stdcall SafeFree_Object(Entry* e);

struct Entry {
    char pad_0[8];
    int ref;              // 0x08
    char pad_c[0x2c];     // 0x0c..0x37
    int size;             // 0x38
    Entry* next;          // 0x3c
    Entry* prev;          // 0x40
    Entry* ZeroInitState();
    int CopyArrayInit(int a2, int a3, unsigned h, int a4, int a5);
    void ReleaseTwoMembers();
};

struct HashTable {
    void* vptr;            // 0x00
    Entry* buckets[17];    // 0x04..0x47
    int pad_48[2];         // 0x48..0x4f
    unsigned cap;          // 0x50
    unsigned used;         // 0x54
    int base;              // 0x58
    unsigned count;        // 0x5c
    int pad_60;            // 0x60
    int cs_at_64;          // 0x64 (critical section lives here)
    unsigned SumRoundedPairs(int a, int b);
    Entry* FindEntryLocked(int a, int b, unsigned h);
    void SweepRemovable();
};

// FUNCTION: 00babef2
int __stdcall HashTable_InsertOrRef(HashTable* t, int a2, int a3, int a4, Entry** out) {
    if (a3 == 0 || a4 == 0 || out == 0) return 0x80070057;
    *out = 0;
    unsigned h = t->SumRoundedPairs(a2, a3);
    void* cs = &t->cs_at_64;
    EnterCriticalSection(cs);
    Entry* found = t->FindEntryLocked(a2, a3, h);
    if (found == 0) {
        int base = t->base;
        if (t->cap != 0) {
            if (0x1ff < t->count + 1U) t->SweepRemovable();
            if (t->cap < t->used + base) {
                ((void (__stdcall*)(HashTable*, int))((void**)t->vptr)[10])(t, base);
            }
        }
        unsigned idx = h % 17;
        Entry* e = (Entry*)Mem_AllocWithFloatConst(0x4c);
        if (e) e = e->ZeroInitState();
        int ret;
        if (e == 0) {
            ret = 0x8007000e;
        } else {
            ret = e->CopyArrayInit(a2, a3, h, a4, base);
            if (ret & 0x80000000) {
                e->ReleaseTwoMembers();
                SafeFree_Object(e);
            } else {
                Entry** bucket = &t->buckets[idx];
                e->next = *bucket;
                if (*bucket) (*bucket)->prev = e;
                *bucket = e;
                ((void (__stdcall*)(HashTable*, Entry*))((void**)t->vptr)[8])(t, e);
                *out = e;
                t->used += e->size;
                t->count++;
            }
        }
        LeaveCriticalSection(cs);
        return ret;
    }
    found->ref++;
    *out = found;
    LeaveCriticalSection(cs);
    return 1;
}
