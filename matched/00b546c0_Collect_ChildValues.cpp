// STATUS: MATCH
// DOES: [Physics] Collects the motors that belong to a joint from the chains.
// NAME: hkPoweredChainMapper_getMotorsForLink_00b546c0
void Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct IntArray {
    int* data;
    int size;
    unsigned int cap;
    inline void Add(int v)
    {
        if (size == (int)(cap & 0x3fffffff))
            Buffer_GrowDoubleCopy(this, 4);
        data[size] = v;
        size++;
    }
};

struct Data {
    char pad_0[0x40];
    int vals[1][20];
};

struct Owner {
    char pad_0[0x18];
    Data* data;
};

struct Ref {
    Owner* owner;
    int index;
};

struct Group {
    int start;
    int count;
    int pad_8;
};

struct Collector {
    char pad_0[8];
    Group* groups;
    char pad_c[8];
    Ref* refs;
    void Collect_ChildValues(int group, int slot, IntArray* out);
};

// FUNCTION: 00b546c0
void Collector::Collect_ChildValues(int group, int slot, IntArray* out)
{
    Group* g = &groups[group];
    for (int i = 0; i < g->count; i++) {
        Ref* r = &refs[g->start + i];
        int v = r->owner->data->vals[r->index][slot];
        if (v != 0)
            out->Add(v);
    }
}
