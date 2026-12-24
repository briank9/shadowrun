// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates an empty encounter, a group of characters made of platoons and squads.
// NAME: gaia::Encounter::Encounter
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;

struct Id {
    Id(int v) { Set(v); }
    Id* Set(int v);           // 0x4e8df0
    unsigned h;
};

struct Vec180 {
    int al;
    void* first;
    void* last;
    void* end;
    Vec180() : first(0), last(0), end(0) {}
    ~Vec180();
};

struct Lock {
    int d[11];
    Lock();                   // 0x5f37e0
    void Flush();             // 0x5f3800
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_tlsHeap); }
};

namespace gaia {
struct AI {
    char pad_4[0x174];
    AI(int a);                // 0x5cb8f0
    virtual ~AI();
};

struct Encounter : AI {
    Lock* lock;
    Id id;
    Vec180 vec;
    Encounter(int a);
    virtual ~Encounter();
    void SetId(Id i) { id = i; }
};

// FUNCTION: 0059c250
Encounter::Encounter(int a) : AI(a), id(0xff) {
    SetId(Id(0xfe));
    lock = new Lock();
    lock->Flush();
}
}
