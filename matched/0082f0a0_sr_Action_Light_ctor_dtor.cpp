// STATUS: MATCH (virtual ~Obj + Str member dtor prevents load hoisting)
// NAME: sr::Action_Light::~Action_Light
// DOES: [Core] Destroys an object of the class sr::Action_Light: sets the vtable and lets go of the shared data at offset 0x58, which is freed after its last user, then runs the destructor of the base class.
// FUNCTION: 0082f0a0
extern "C" void* g_hkMem;
extern "C" void __stdcall hkFree(void* p, void* mem);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct Base {
    virtual ~Base();
};
struct Str {
    char* p;
    ~Str() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)(p - 4)) == 0) {
                hkFree(p - 4, g_hkMem);
            }
        }
    }
};
struct Obj : public Base {
    char pad[84];
    Str s;
    ~Obj();
};
Obj::~Obj() {}
