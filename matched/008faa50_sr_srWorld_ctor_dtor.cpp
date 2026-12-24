// STATUS: MATCH
// DOES: [Map] Creates the world.
// NAME: sr::srWorld::srWorld
struct CriticalSection;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection*);
struct CriticalSection {
    char data[24];
    CriticalSection() { InitializeCriticalSection(this); }
};
struct Collection {
    int pad;
    void* head;
    int size, id;
    CriticalSection lock;
    void* create();
    Collection() : head(create()), size(0), id(-1) {}
};
namespace sr {
struct Base {
    char pad[0x1b4];
    Base(int);
    virtual ~Base();
};
struct srWorld : Base {
    Collection items;
    srWorld(int);
    virtual ~srWorld();
};

// FUNCTION: 008faa50
srWorld::srWorld(int arg) : Base(arg) {}
}
