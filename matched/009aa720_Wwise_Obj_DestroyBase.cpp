// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aa720
// STATUS: MATCH
// DOES: [Audio] Destroys the base part of a sound object (sets the vtable 0x00f63530).
// NAME: Wwise::SoundObject_dtor_009aa720

struct Base {
    virtual ~Base();
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char pad[24];
    Derived();
    virtual ~Derived() {}
};

Derived::Derived() {}
