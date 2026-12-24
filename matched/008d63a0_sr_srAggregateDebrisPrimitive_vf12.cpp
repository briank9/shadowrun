// STATUS: MATCH
// DOES: [Rendering] Puts a group of equal pieces of debris into the drawing queue when at least one of them is visible.
// NAME: sr::srAggregateDebrisPrimitive::QueueForDrawing
struct Table {
    int LookupAndInsert(int key, int type, int** out);
};

struct Obj {
    char pad_0[0x28];
    char flag_28;
    int ComputeSegmentParam(int key, Table* table);
};

struct Src {
    Obj* Refresh(int key, Table* table);
    char RegistryForEach(int key, Table* table);
};

struct HandleRef {
    Src* Lookup();
};

struct Entry {
    char pad_0[0x40];
    int idx;
    char pad_44[0x7c];
};

namespace sr {
struct srAggregateDebrisPrimitive {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(int key, Table* table);
    virtual void vf13(); virtual void vf14();
    virtual void vf15(int key, Table* table, Src* src, int param);
    char pad_4[0xd0];
    HandleRef ref_d4;
    char pad_d8[0xc];
    int count_e4;
    char pad_e8[0x8];
    Entry* entries_f0;
    int field_f4;
};

// FUNCTION: 008d63a0
void srAggregateDebrisPrimitive::vf12(int key, Table* table)
{
    if (field_f4 == 0)
        return;
    Src* src = ref_d4.Lookup();
    if (src == 0)
        return;
    Obj* obj = src->Refresh(key, table);
    if (obj == 0 || obj->flag_28 != 0)
        return;
    int* flags = 0;
    if (table->LookupAndInsert(key, 0x19a, &flags) == 0)
        return;
    int n = count_e4;
    Entry* e = entries_f0;
    for (int i = 0; i < n; i++, e++) {
        if (flags[e->idx] != 0)
            goto found;
    }
    return;
found:
    if (src->RegistryForEach(key, table)) {
        int v = obj->ComputeSegmentParam(key, table);
        vf15(key, table, src, v);
    }
}
}
