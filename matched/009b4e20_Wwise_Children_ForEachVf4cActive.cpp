// STATUS: MATCH
// FUNCTION: 0x009b4e20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the same notice function with one value for all children (virtual function at 0x4c).
// NAME: Wwise::Bus_NotifyChildrenOneValueA

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(int arg);

    int pad[5];
    short count;

    void TryCall(int arg) {
        if (count != 0) {
            v19(arg);
        }
    }
};

struct Entry {
    int key;
    Child* child;
};

struct Container {
    int pad[0x1a];
    Entry* begin;
    Entry* end;

    void ForEachVf4cActive(int arg);
};

void Container::ForEachVf4cActive(int arg) {
    for (Entry* p = begin; p != end; ++p) {
        p->child->TryCall(arg);
    }
}
