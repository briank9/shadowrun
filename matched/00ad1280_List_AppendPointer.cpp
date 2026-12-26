// STATUS: MATCH
// DOES: [Physics] Adds a body to an island.
// NAME: hkSimulationIsland_addEntity
void Buffer_GrowDoubleCopy(void* self, int n);

struct Item;
struct Arr {
    Item** data;
    int size;
    unsigned cap;
};
struct Item {
    char pad_0[0x68];
    unsigned short idx;     // +0x68
    char pad_6a[0x90 - 0x6a];
    struct Owner* owner;    // +0x90
};
struct Owner {
    char pad_0[0x4c];
    Arr a;                  // +0x4c
    void Append(Item* it);
};

// FUNCTION: 00ad1280
void Owner::Append(Item* it) {
    it->owner = this;
    it->idx = (unsigned short)a.size;
    Arr* p = &a;
    if (p->size == (int)(p->cap & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(p, 4);
    }
    p->data[p->size] = it;
    p->size = p->size + 1;
}
