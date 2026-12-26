// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys a squad with its lists of goals, places and members.
// NAME: gaia::Squad::~Squad
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();    // 0x466680
extern void* g_heap;                                      // 0x11e86d8

struct Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Shutdown();                              // +0x1c
};
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                       // 0x11e8cf0

__forceinline Item* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Item* obj = q->obj;
    unsigned tag = q->tag;
    unsigned handle = h;
    volatile HandleEntry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = handle;
    if (a == b) return e.obj;
    return 0;
}

struct Array {
    unsigned* data;
    int count;
    ~Array() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct HandleList480fc0 {
    int al;
    void* head;
    int size;
    int index;
    ~HandleList480fc0();                                              // 0x480fc0
};
struct Str {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~Str() { if (s && !InterlockedDecrement(Rc())) Free(Rc()); }
};
struct StrPair {
    Str first;
    char pad_4[0x20 - 4];
    Str second;
    char pad_24[8];
    ~StrPair();                                           // 0x5865e0
};
struct Registry { void Unregister(void*); };              // 0x4b7c10
extern Registry* g_registry;                              // 0x1277b18

template<> inline void std::allocator<Item*>::deallocate(Item** p, size_t) { Mem_FreeOrRelease(p, g_heap); }
template<> inline void std::allocator<int>::deallocate(int* p, size_t) { Mem_FreeOrRelease(p, g_heap); }
template<> inline void std::allocator<StrPair>::deallocate(StrPair* p, size_t) { Mem_FreeOrRelease(p, g_heap); }

namespace gaia {
struct AI {
    virtual ~AI();                                        // 0x5cbb30
    char pad_4[0x178 - 4];
};
struct Squad : AI {
    HandleList480fc0 l178;
    char pad_188[0x19c - 0x188];
    Str s19c, s1a0;
    char pad_1a4[0x1bc - 0x1a4];
    Array handles;
    std::vector<Item*> v1c4, v1d4;
    char pad_1e4[0x1f4 - 0x1e4];
    Array a1f4;
    float f1fc;
    std::vector<Item*> v200, v210, v220;
    char pad_230[0x260 - 0x230];
    std::vector<int> v260, v270;
    bool f280;
    StrPair o284;
    bool f2b0, f2b1;
    HandleList480fc0 l2b4, l2c4;
    std::vector<StrPair> v2d4, v2e4;
    HandleList480fc0 l2f4, l304;
    std::vector<StrPair> v314, v324, v334;
    HandleList480fc0 l344;
    int tail[4];
    virtual ~Squad();
};

// FUNCTION: 005a7790
Squad::~Squad()
{
    int n = handles.count;
    for (int i = 0; i < n; ++i) {
        unsigned* h = &handles.data[i];
        Item* item = Resolve(&g_HandleTable[*h & 0xffff], *h);
        if (item) item->Shutdown();
    }
    for (std::vector<Item*>::iterator it = v1c4.begin(); it != v1c4.end(); ++it)
        (*it)->Shutdown();
    for (std::vector<Item*>::iterator it = v1d4.begin(); it != v1d4.end(); ++it)
        (*it)->Shutdown();
    for (std::vector<Item*>::iterator it = v200.begin(); it != v200.end(); ++it)
        (*it)->Shutdown();
    for (std::vector<Item*>::iterator it = v210.begin(); it != v210.end(); ++it)
        (*it)->Shutdown();
    for (std::vector<Item*>::iterator it = v220.begin(); it != v220.end(); ++it)
        (*it)->Shutdown();
    if (g_registry) g_registry->Unregister(this);
}
}
