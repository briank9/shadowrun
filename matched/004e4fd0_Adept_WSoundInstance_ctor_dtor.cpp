// STATUS: MATCH
// NAME: Adept::WSoundInstance::Create
// DOES: [Audio] Creates the record of a sound that is playing, with no event yet.
namespace Adept {
struct Allocator;
extern int g_type;
struct Sound {
    Sound(int) throw();
    virtual ~Sound();
    char pad[8];
};
struct WSoundInstance : Sound {
    int index, a, b, c, count;
    static void* operator new(unsigned, Allocator*) throw();
    static void operator delete(void*) throw();
    static void operator delete(void*, Allocator*) throw();
    WSoundInstance() : Sound(g_type), index(-1), a(0), b(0), c(0), count(1) {}
};

// FUNCTION: 004e4fd0
WSoundInstance* CreateSound(Allocator* allocator) {
    return new (allocator) WSoundInstance;
}
}
