// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009de260 ?F@Derived@@W7AEXXZ
// STATUS: MATCH
// DOES: [Audio] Corrects the object address and calls the destructor of a file stream for single reads and writes (second kind of device).
// NAME: Wwise::StdStreamDeferred_DtorThunkA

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
