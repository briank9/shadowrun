// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the store of the play positions: destroys its lock and frees the memory if asked to.
// NAME: Wwise::PositionRepository_DeletingDestructor
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void AkFree(void* p, unsigned int size);
struct Base {
    virtual ~Base() {}
};
struct Sub {
    int m8;
    int m0c;
    char cs[24];
    ~Sub() {
        m0c = m8;
        DeleteCriticalSection(cs);
    }
};
struct Derived : Base {
    int m4;
    Sub sub;
    virtual ~Derived();
    void operator delete(void* p) { AkFree(p, 0x28); }
};
// FUNCTION: 0099a330
Derived::~Derived() {
}
