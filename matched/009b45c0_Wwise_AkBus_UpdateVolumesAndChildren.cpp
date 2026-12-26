// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes the present volume and bass volume of a mixer bus on to the mixer and updates all children that are playing.
// NAME: Wwise::Bus_UpdateVolumes
// FILLER: BB(it) is an if/else of two empty barriers in the loop (no code) that gives this the edi register.
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void vf40();
    char pad[0x14];
    short flag; // +0x18
};
struct Entry {
    int key;
    Child* child;
    __forceinline void Notify() {
        if (child->flag != 0) {
            child->vf40();
        }
    }
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
__forceinline void UpdateChild(Child* c);
struct Bus;
void SetBusDelay(int id, float v);
void SetBusWeight(int id, float v);
struct Bus {
    __forceinline int ID() const { return id; }
    char pad_0[0xc];
    int id; // +0xc
    char pad_10[0x38];
    int state; // +0x48
    char pad_4c[0x1c];
    Entry* begin; // +0x68
    Entry* end;   // +0x6c
    float ComputeDelay();
    float ComputeWeight();
    void UpdateVolumesAndChildren();
};
extern Bus* g_masterBus;
void SetMasterDelay(float v);
void SetMasterWeight(float v);
void SetBusDelay(int id, float v);
void SetBusWeight(int id, float v);

__forceinline void UpdateChild(Child* c) {
    if (c->flag != 0) {
        c->vf40();
    }
}

// FUNCTION: 009b45c0
void Bus::UpdateVolumesAndChildren() {
    if (state != -1) {
        if (this == g_masterBus) { SetMasterDelay(ComputeDelay()); SetMasterWeight(ComputeWeight()); }
        else { SetBusDelay(ID(), ComputeDelay()); SetBusWeight(ID(), ComputeWeight()); }
    }
    for (Entry* it = begin; it != end; ++it) { BB(it); UpdateChild(it->child); } // FILLER: see the header
}
