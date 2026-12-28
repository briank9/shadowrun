// STATUS: MATCH
// FUNCTION: 0x009acaa0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the same notice function for all children of a container.
// NAME: Wwise::ParentNode_NotifyChildren

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();

    int pad[5];
    short count;

    void TryNotify() {
        if (count != 0) {
            v16();
        }
    }
};

struct Entry {
    int key;
    Child* child;
};

struct Container {
    int pad[0x29];
    Entry* begin;
    Entry* end;

    void NotifyActiveItems();
};

void Container::NotifyActiveItems() {
    for (Entry* p = begin; p != end; ++p) {
        p->child->TryNotify();
    }
}
