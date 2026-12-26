// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Splits an island whose bodies are no longer connected into several ones.
// NAME: hkWorldOperationUtil_splitSimulationIsland
void Buffer_GrowDoubleCopy(void* arr, int elemSize);   // 0x00a4dc60

struct Entry;
struct PtrArray {
    Entry** data; int size; int cap;
    int getSize() const { return size; }
    __forceinline void pushBack(Entry* e) {
        if (size == (cap & 0x3fffffff))
            Buffer_GrowDoubleCopy(this, 4);
        data[size] = e;
        size++;
    }
};

struct Entry {
    char pad_0[0x22];
    unsigned short slot;   // +0x22
    unsigned char depth;   // +0x24
    char pad_25[2];
    unsigned char flags;   // +0x27
    unsigned char cur : 2; // +0x28
    unsigned char want : 2;
    char pad_29[0x13];
    PtrArray list;         // +0x3c
};

struct Pool {
    char pad_0[0x28];
    PtrArray listA;    // +0x28
    PtrArray listB;    // +0x34
    PtrArray active;   // +0x40
};

void Phys_CollectChildren(Entry* e, Pool* pool, PtrArray* out, int flag);   // 0x00acf250

// FUNCTION: 00acff90
void Phys_PropagateFlagsToChildren(Pool* pool, Entry* e)
{
    unsigned char cur = e->cur;
    PtrArray* list = cur ? &pool->listA : &pool->listB;
    e->flags &= 0xfc;
    int start = list->size;
    Phys_CollectChildren(e, pool, list, 0);
    unsigned char want = e->want;
    for (int i = start; i < list->size; i++) {
        Entry* c = list->data[i];
        c->want = cur;
        c->cur = cur;
        if (cur != 0 && want == 0) {
            c->want = 0;
            if (c->slot == 0xffff) {
                c->slot = (unsigned short)pool->active.size;
                pool->active.pushBack(c);
            }
        }
        c->depth = e->depth - (unsigned char)start + (unsigned char)i;
    }
}
