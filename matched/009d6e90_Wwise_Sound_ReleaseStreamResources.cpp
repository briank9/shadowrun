// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d6e90
// STATUS: MATCH

struct Base {
    virtual void V0();
    ~Base();
};

struct Derived : Base {
    unsigned char pad[0x20];
    int field24;
    void Cleanup();
    ~Derived();
};

Derived::~Derived() {
    if (field24) {
        Cleanup();
    }
}
