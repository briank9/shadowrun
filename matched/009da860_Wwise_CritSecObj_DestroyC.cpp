// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009da860
// STATUS: MATCH
// DOES: [Audio] Destroys a stream object with its two locks.
// NAME: Wwise::StdStream_dtorA

struct Base1 {
    virtual ~Base1();
    static void operator delete(void* p, unsigned int sz);
};

struct Base2 {
    virtual void V2();
};

struct Derived : Base1, Base2 {
    unsigned char pad[0xa0 - 8];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
