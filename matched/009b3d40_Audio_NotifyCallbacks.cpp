// STATUS: MATCH
// Wwise::Audio_NotifyCallbacks
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes two values on to all children of a mixer bus that are playing.
// NAME: Wwise::Bus_ForwardSlot0E

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void vf38(int a1, int a2, int a3);
    unsigned char pad[0x18 - 4];
    unsigned short active;
    bool IsActive() { return active != 0; }
};

struct Entry {
    int pad0;
    Target* target;
};

struct Audio {
    unsigned char pad[0x68];
    Entry* begin;
    Entry* end;

    void NotifyCallbacks(int a1, int a2, int a3);
};

// FUNCTION: 009b3d40
void Audio::NotifyCallbacks(int a1, int a2, int a3) {
    for (Entry* it = begin; it != end; ++it) {
        Target* t = it->target;
        if (t->IsActive()) {
            t->vf38(a1, a2, 1);
        }
    }
}
