// STATUS: 50.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Callback {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void Notify(int a1, int a2, int a3, int a4);
    char pad_4[0x14];
    short active;
};
struct Item { int k; Callback* cb; };
struct Dispatcher {
    char pad_0[0xa4];
    Item* begin;
    Item* end;
    // FUNCTION: 009ac9f0
    void Dispatch(int a1, int a2, int a3, int a4);
};
void Dispatcher::Dispatch(int a1, int a2, int a3, int a4) {
    for (Item* it = begin; it != end; ++it) {
        if (it->cb->active != 0) {
            it->cb->Notify(*(volatile int*)&a1, a2, a3, *(volatile int*)&a4);
        }
    }
}
