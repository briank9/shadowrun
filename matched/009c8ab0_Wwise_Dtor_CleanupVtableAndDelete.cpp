// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a step of a voice and frees its memory if asked to.
// NAME: Wwise::ConvertNode_DeletingDestructor
void FreeObj(void* p, unsigned int sz);
struct Inner {
    ~Inner();
};
struct Base {
    virtual ~Base() {}
};
struct Derived : Base {
    char pad[0x10];
    Inner inner;
    char pad2[0x74];
    virtual ~Derived();
    static void operator delete(void* p) { FreeObj(p, 0x8c); }
};
// FUNCTION: 009c8ab0
Derived::~Derived() {}
void Use() {
    Derived* d = new Derived;
    delete d;
}
