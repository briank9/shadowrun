// STATUS: MATCH
// FUNCTION: 0x009b4d60
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the same notice function for all children of a bus.
// NAME: Wwise::Bus_NotifyChildren

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    char pad[0x14];
    short count;
    void TryCall() {
        if (count != 0) v16();
    }
};
struct Entry {
    int id;
    Child* child;
};
struct Obj {
    char pad[0x68];
    Entry* begin;
    Entry* end;
    void ForEachActive();
};
void Obj::ForEachActive() {
    for (Entry* p = begin; p != end; ++p) {
        p->child->TryCall();
    }
}
