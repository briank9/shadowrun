// FUNCTION: 009b4d10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Passes four values on to all children that are playing.
// NAME: Wwise::ActiveParent_ForwardSlot0F

struct Callback {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Notify(int a1, int a2, int a3, int a4);
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual bool IsInactive();
    char pad_4[0x14];
    short active;
};

struct Item { int k; Callback* cb; };

struct Dispatcher {
    char pad_0[0x68];
    Item* begin;
    Item* end;
    void Dispatch(int a1, int a2, int a3, int a4);
};

void Dispatcher::Dispatch(int a1, int a2, int a3, int a4) {
    for (Item* it = begin; it != end; ++it) {
        if (!it->cb->IsInactive() && it->cb->active != 0) {
            it->cb->Notify(*(volatile int*)&a1, *(volatile int*)&a2, a3, a4);
        }
    }
}
