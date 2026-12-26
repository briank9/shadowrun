// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ae420
// STATUS: MATCH
// DOES: [Audio] Destroys a random or sequence container.
// NAME: Wwise::RanSeqCntr_dtor

struct Base1 {
    virtual void V1();
    unsigned char pad[0x18];
};

struct Base2 {
    virtual void V2();
};

struct Base : Base1, Base2 {
    ~Base();
};

struct Derived : Base {
    void Cleanup();
    ~Derived();
};

Derived::~Derived() {
    Cleanup();
}
