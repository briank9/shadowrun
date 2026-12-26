// STATUS: MATCH
// Wwise::Ctor_InitVtblDefaultFieldsB
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound object that can have playing instances.
// NAME: Wwise::SoundBase_ctor

struct Base0 {
    virtual void v0();
    int pad[6];
};

struct Base2 {
    virtual void V2();
};

struct Base1 : Base0, Base2 {
    unsigned char pad1[0xa0 - 0x20];
    Base1(int a);
};

struct Sub {
    int fa0;
    unsigned short fa4;
    unsigned short fa6;
    Sub() {
        fa4 = 0;
        fa6 = 0;
        fa0 = 0;
    }
};

struct Derived : Base1 {
    Sub s;
    unsigned short fa8;

    Derived(int a);
};

// FUNCTION: 009c4ac0
Derived::Derived(int a) : Base1(a), fa8(1) {}
