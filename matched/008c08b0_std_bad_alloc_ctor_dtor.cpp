// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates a new object with the player for a chain of close combat strikes.
// NAME: sr::MeleeComboHolder::Create
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_01277b28;
extern int g_01959e5c;

namespace Anim {
struct BlenderNodeBase {
    int field_4;
    BlenderNodeBase(int a);
    virtual ~BlenderNodeBase();
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_01277b28);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
}
namespace sr {
struct MeleeComboHolder : Anim::BlenderNodeBase {
    struct Slots { void* items[5]; int count; int cap; Slots() : count(0), cap(5) {} } slots;
    char b24, b25;
    struct Pair { int a, b; void Set(int v) { a = v; b = v; } } f28;
    char b30;
    struct I { int v; I() : v(0) {} } f34;
    int f38;
    MeleeComboHolder(int a) : Anim::BlenderNodeBase(a) {
        f28.Set(-1); b24 = 0; b25 = 0; b30 = 0; f38 = 0;
    }
    virtual ~MeleeComboHolder();
};
}

// FUNCTION: 008c08b0
sr::MeleeComboHolder* Create_MeleeComboHolder()
{
    return new sr::MeleeComboHolder(g_01959e5c);
}
