// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Destroys a trigger with its conditions and actions.
// NAME: gaia::Trigger::~Trigger
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct RefString {
    char* text;
    long* Rc() const { return (long*)(text - 4); }
    ~RefString() {
        if (text && InterlockedDecrement(Rc()) == 0)
            Free(text - 4);
    }
};
struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
template<> inline void std::allocator<RefString>::deallocate(RefString* p, size_t) {
    Mem_FreeOrRelease(p, g_heap);
}
template<> inline void std::allocator<Item*>::deallocate(Item** p, size_t) {
    Mem_FreeOrRelease(p, g_heap);
}
typedef std::vector<Item*> Items;
struct NodeList {
    char pad[0x10];
    ~NodeList();
};
namespace Adept {
struct AICoreObject {
    virtual ~AICoreObject();
    char pad4[0x18];
};
}
namespace gaia {
struct Registry { void Unregister(Adept::AICoreObject*); };
extern Registry* g_registry;

struct Trigger : Adept::AICoreObject {
    RefString field1c, field20;
    char pad24[0x18];
    NodeList nodes;
    std::vector<RefString> names;
    char pad5c[0x18];
    RefString field74;
    Items field78, field88, field98, fielda8;
    virtual ~Trigger();
};

// FUNCTION: 005b73e0
Trigger::~Trigger() {
    for (Items::iterator i = field98.begin(); i != field98.end(); ++i)
        (*i)->Release();
    for (Items::iterator i = fielda8.begin(); i != fielda8.end(); ++i)
        (*i)->Release();
    if (g_registry)
        g_registry->Unregister(this);
}
}
