// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009da890
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a file stream for single reads and writes and frees the memory if asked to.
// NAME: Wwise::StdStreamBlocking_ScalarDtor

struct Base1 {
    int b1;
    virtual void v1();
};

struct Base2 {
    int b2[35];
    virtual void v2();
};

struct Base3 {
    int b3[11];
    virtual void v3();
};

struct Derived : Base1, Base2, Base3 {
    void Cleanup();
    virtual ~Derived();
    void operator delete(void* p, unsigned int sz);
};

Derived::~Derived() {
    Cleanup();
}

void ForceEmit(Derived* p) {
    delete p;
}
