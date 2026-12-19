// STATUS: 87.1% id load order in else branch + eax/edx in vcall (140/140B)
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
struct Bus {
    char pad_0[0xc];
    int id; // +0xc
    char pad_10[0x38];
    int state; // +0x48
    char pad_4c[0x1c];
    Entry* begin; // +0x68
    Entry* end;   // +0x6c
    float ComputeDelay();
    float ComputeWeight();
    // FUNCTION: 009b45c0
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

void Bus::UpdateVolumesAndChildren() {
    if (state != -1) {
        if (this == g_masterBus) {
            SetMasterDelay(ComputeDelay());
            SetMasterWeight(ComputeWeight());
        } else {
            SetBusDelay(id, ComputeDelay());
            SetBusWeight(id, ComputeWeight());
        }
    }
    for (Entry* it = begin; it != end; ++it) {
        UpdateChild(it->child);
    }
}
