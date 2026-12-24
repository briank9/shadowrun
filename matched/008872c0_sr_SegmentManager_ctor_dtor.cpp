// STATUS: MATCH
// DOES: [Effects] Destroys the manager of tracer and beam lines.
// NAME: sr::SegmentManager::~SegmentManager
struct CriticalSection;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection*) throw();
struct CriticalSection {
    char data[24];
    ~CriticalSection() { DeleteCriticalSection(this); }
};
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Container {
    int capacity;
    void* objects;
    ~Container() { if (objects) Mem_FreeOrRelease(objects, g_heap); }
};
namespace sr {
struct Entity {
    char pad[0xbc];
    virtual ~Entity();
};
struct SegmentManager : Entity {
    CriticalSection lock;
    Container items;
    void DestroyObjects();
    virtual ~SegmentManager();
};

// FUNCTION: 008872c0
SegmentManager::~SegmentManager() {
    DestroyObjects();
}
}
