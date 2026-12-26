// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through a table of sound objects and lets each object of kind 2 (probably events) empty itself.
// NAME: Wwise::Index_ReleaseUnused_009a6c90
struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int vf10();
    int f4;
    Item* next;
    void ReleaseAll();
};
struct HashList {
    char pad_0[0x1c];
    Item* buckets[31];
    struct Iterator {
        unsigned bucket;
        Item** table;
        Item* item;
        Iterator& operator++() {
            item = item->next;
            while (!item && ++bucket < 31) {
                item = table[bucket];
            }
            return *this;
        }
        bool operator!=(const Iterator& o) const { return item != o.item; }
    };
    __forceinline Iterator Begin() {
        Iterator it;
        it.item = buckets[0];
        it.bucket = 0;
        it.table = buckets;
        while (!it.item && ++it.bucket < 31) {
            it.item = it.table[it.bucket];
        }
        return it;
    }
    __forceinline Iterator End() {
        Iterator it;
        it.item = 0;
        return it;
    }
    // FUNCTION: 009a6c90
    int ForEachCall();
};
int HashList::ForEachCall() {
    for (Iterator it = Begin(); it != End(); ++it) {
        if (it.item->vf10() == 2) {
            it.item->ReleaseAll();
        }
    }
    return 1;
}
