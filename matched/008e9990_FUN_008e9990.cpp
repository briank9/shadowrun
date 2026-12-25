// STATUS: MATCH
// NAME: sr::StaticMesh::Create
// DOES: [Objects] Creates a mesh that does not move (0x48 bytes) in the given memory pool.
namespace Adept {
struct Allocator;
extern int g_dtype;
struct SoundBase {
    SoundBase(int) throw();
    virtual ~SoundBase();
    char pad[0x34];
};
struct Derived2 : SoundBase {
    int f38, f3c, f40, f44;
    static void* operator new(unsigned, Allocator*) throw();
    static void operator delete(void*) throw();
    static void operator delete(void*, Allocator*) throw();
    Derived2() : SoundBase(g_dtype), f38(0), f3c(0), f40(0) {}
};

// FUNCTION: 008e9990
Derived2* CreateDerived2(Allocator* allocator) {
    return new (allocator) Derived2;
}
}
