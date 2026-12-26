// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009da180 ?F@Derived@@W7AEXXZ
// STATUS: MATCH
// DOES: [Audio] Passes a call with an adjusted object address on to another function.
// NAME: Wwise::StreamMgr_ForwardThunk

void External(void*);

struct Base1 {
    virtual void F();
    int pad;
};

struct Base2 {
    virtual void F();
};

struct Derived : Base1, Base2 {
    Derived();
    virtual void F();
};

Derived::Derived() {}
void Derived::F() {
    External(this);
}
