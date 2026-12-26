// STATUS: MATCH (from twin 009b4700)
// FUNCTION: 009acc80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all children of a container, one after the other.
// NAME: Wwise::ParentNode_RemoveAllChildren

struct Entry {
    int id;
    void* ptr;
};

struct AkArray {
    Entry* pItems;
    Entry* pEnd;
    struct Iter {
        Entry* pItem;
        Entry& operator*() { return *pItem; }
    };
    unsigned int Length() const { return (unsigned int)(pEnd - pItems); }
    Entry* BeginPtr() const { return pItems; }
    Iter Begin() const { Iter it; it.pItem = pItems; return it; }
    Entry& First() { return *pItems; }
    Entry& operator[](unsigned int i) { return pItems[i]; }
};

struct QueueObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(int id);

    int pad[0x28];
    AkArray arr;

    int DrainAll();
};

int QueueObj::DrainAll() {
    while (arr.Length() > 0) {
        v23((*arr.Begin()).id);
    }
    return 1;
}
