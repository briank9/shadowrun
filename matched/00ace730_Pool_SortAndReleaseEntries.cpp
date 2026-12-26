// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Handles all changed islands in a fixed order: removes empty entries and wakes them or lets them fall asleep.
// NAME: hkWorldOperationUtil_cleanupDirtyIslands
void Buffer_ReallocWithCopy(void* arr, int cap, int elemSize);   // 0x00a4dbe0
void Sort_QuickWithCompare(void* data, int lo, int hi, int (*cmp)(const void*, const void*));   // 0x00ac84d0
int Entry_Compare(const void*, const void*);   // 0x00acd280

struct PtrArray {
    void** data; int size; int cap;
    int getSize() const { return size; }
    void*& operator[](int i) { return data[i]; }
    __forceinline void setSize(int n) {
        int c = cap & 0x3fffffff;
        if (c < n) {
            c = c * 2;
            if (n >= c) c = n;
            Buffer_ReallocWithCopy(this, c, 4);
        }
        size = n;
    }
    __forceinline void removeNulls() {
        int dst = -1;
        int i = 0;
        for (; i < getSize(); i++) {
            if (data[i] == 0) { dst = i; i++; break; }
        }
        for (; i < getSize(); i++) {
            if (data[i] != 0) { data[dst] = data[i]; dst++; }
        }
        if (dst != -1) setSize(dst);
    }
};

struct Entry {
    char pad_0[0x22];
    unsigned short slot;            // +0x22
    char pad_24[3];
    unsigned char flags;   // +0x27
    unsigned char cur : 2; // +0x28
    unsigned char want : 2;
    char pad_29[0x13];
    PtrArray list;         // +0x3c
};

struct Pool;
void Anim_MoveEntryToActive(Pool* p, Entry* e);          // 0x00acd760
void Havok_InsertBodyIntoSlotList(Pool* p, Entry* e);    // 0x00acd8f0

struct Pool {
    char pad_0[0x40];
    Entry** entries;   // +0x40
    int count;         // +0x44
};

// FUNCTION: 00ace730
void Pool_SortAndReleaseEntries(Pool* pool)
{
    if (pool->count > 1)
        Sort_QuickWithCompare(pool->entries, 0, pool->count - 1, Entry_Compare);
    while (pool->count != 0) {
        Entry* e = pool->entries[pool->count - 1];
        *(volatile int*)&pool->count += -1;
        if (e == 0) continue;
        e->slot = 0xffff;
        if (e->flags & 0x30) {
            e->list.removeNulls();
            e->flags &= 0xcf;
        }
        if (e->want != e->cur) {
            if (e->want != 0) Anim_MoveEntryToActive(pool, e);
            else Havok_InsertBodyIntoSlotList(pool, e);
        }
    }
}
