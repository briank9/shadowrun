// STATUS: MATCH
// Wwise::Obj_DeletingDestructorB
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a switch container and frees its memory if asked to.
// NAME: Wwise::SwitchCntr_DeletingDestructor

struct Base0A {
    int pad0[6];
    virtual ~Base0A();
};

struct Base0B {
    int pad1[35];
    virtual void v0();
};

struct Base0 : Base0A, Base0B {
    virtual ~Base0();
};

struct Base2 {
    int pad2[36];
    virtual ~Base2();
};

struct Derived : Base0, Base2 {
    void Cleanup();
    void operator delete(void* p, unsigned int sz);
    virtual ~Derived();
};

// FUNCTION: 009b1dd0
Derived::~Derived() {
    Cleanup();
}
