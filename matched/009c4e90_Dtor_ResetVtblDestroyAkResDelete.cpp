// STATUS: MATCH
// Wwise::Dtor_ResetVtblDestroyAkResDelete
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the common part of a sound object that can have playing instances and frees the memory if asked to.
// NAME: Wwise::SoundBase_ScalarDtor

struct Base1 {
    virtual ~Base1();
    static void operator delete(void* p, unsigned int sz);
    int pad[6];
};

struct Base2 {
    virtual void V2();
};

struct Derived : Base1, Base2 {
    unsigned char pad1[0xa0 - 0x20];
    int fa0;
    unsigned char pad2[0xac - 0xa4];

    Derived();
    virtual ~Derived() {
        fa0 = 0;
    }
};

// FUNCTION: 009c4e90 ??_GDerived@@UAEPAXI@Z
Derived::Derived() {}
