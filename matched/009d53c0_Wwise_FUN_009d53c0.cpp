// STATUS: MATCH (MI scalar dtor)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a small two-part sound object and frees its memory (the source stands for its deleting destructor).
// NAME: Wwise::EffectContext_CreateAndDelete_009d53c0
void FreeObj(void* p, unsigned int sz);
struct BaseA {
    virtual void A();
};
struct BaseB {
    virtual ~BaseB() {}
};
struct Derived : BaseA, BaseB {
    int f8;
    // FUNCTION: 009d53c0
    virtual ~Derived() {}
    static void operator delete(void* p) { FreeObj(p, 0xc); }
};
void Use() {
    Derived* d = new Derived;
    delete d;
}
