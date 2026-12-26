// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b1d90
// STATUS: MATCH
// DOES: [Audio] Destroys a switch container.
// NAME: Wwise::SwitchCntr_dtor

struct Base1 {
    unsigned char pad[0x18];
    virtual ~Base1();
};

struct Base2 {
    unsigned char pad[0x8c];
    virtual void V2();
};

struct Base3 {
    virtual ~Base3();
};

struct Derived : Base1, Base2, Base3 {
    virtual ~Derived();
    void Cleanup();
};

Derived::~Derived() {
    Cleanup();
}
