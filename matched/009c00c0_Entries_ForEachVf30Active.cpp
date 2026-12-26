// STATUS: MATCH
// Wwise::Entries_ForEachVf30Active
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes a change on to all sound objects of a layer that are playing.
// NAME: Wwise::Layer_NotifyChildren

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void vf30(int arg);
    unsigned char pad[0x18 - 4];
    unsigned short active;
    bool IsActive() { return active != 0; }
};

struct Entry {
    int pad0[2];
    Target* target;
    int pad1[3];
};

struct Container {
    int pad[5];
    Entry* begin;
    Entry* end;

    void ForEach(int arg);
};

// FUNCTION: 009c00c0
void Container::ForEach(int arg) {
    for (Entry* it = begin; it != end; ++it) {
        Target* t = it->target;
        if (t && t->IsActive()) {
            t->vf30(arg);
        }
    }
}
