// STATUS: MATCH
// NAME: sr::srGameTypeMasterEntry::Create
// DOES: [Game modes] Creates an entry of the list of game types (0x20 bytes) in the given memory pool.
namespace Adept {
struct Allocator;
extern int g_type;
struct Sound {
    Sound(int) throw();
    virtual ~Sound();
    char pad[8];
};
struct WSoundInstance2 : Sound {
    int x0, a, b, c, d;
    static void* operator new(unsigned, Allocator*) throw();
    static void operator delete(void*) throw();
    static void operator delete(void*, Allocator*) throw();
    WSoundInstance2() : Sound(g_type), a(0), b(0), d(0) {}
};

// FUNCTION: 008bcfd0
WSoundInstance2* CreateSound(Allocator* allocator) {
    return new (allocator) WSoundInstance2;
}
}
