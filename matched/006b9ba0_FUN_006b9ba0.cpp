// STATUS: MATCH
// NAME: PixelStorm::ParticleSystem::Create
// DOES: [Particles] Creates a particle system (0x58 bytes) in the given memory pool.
namespace Adept {
struct Allocator;
extern int g_dtype2;
struct DecalBase {
    DecalBase(int) throw();
    virtual ~DecalBase();
    char pad[0x44];
};
struct Derived3 : DecalBase {
    int f48;
    float f4c;
    int f50, f54;
    static void* operator new(unsigned, Allocator*) throw();
    static void operator delete(void*) throw();
    static void operator delete(void*, Allocator*) throw();
    Derived3() : DecalBase(g_dtype2), f48(0), f4c(0.0f), f50(0) {}
};

// FUNCTION: 006b9ba0
Derived3* CreateDerived3(Allocator* allocator) {
    return new (allocator) Derived3;
}
}
