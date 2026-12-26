// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c4e70
// STATUS: MATCH
// DOES: [Audio] Destroys the common part of a sound object that can have playing instances.
// NAME: Wwise::SoundBase_dtor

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
    unsigned char pad2[0xa0 - 0x20];
    int fieldA0;
    ~Derived();
};

Derived::~Derived() {
    fieldA0 = 0;
}
