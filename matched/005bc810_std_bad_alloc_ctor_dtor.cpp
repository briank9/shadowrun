// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the AI of the world under the name "worldai" and signs it up for news about created and destroyed objects.
// NAME: gaia::WorldAI::WorldAI
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_tlsHeap;
struct ClassData;
extern ClassData* g_worldAIClass;

struct WString {
    wchar_t* ptr;
    void Assign(const wchar_t* text);
};

struct List {
    int allocator;
    void* head;
    int size, mark;
    void* BuyNode();
    List() { head = BuyNode(); size = 0; mark = -1; }
    ~List();
};

struct Vector {
    int allocator;
    void *begin, *end, *capacity;
    Vector() : begin(0), end(0), capacity(0) {}
    ~Vector();
};

struct Group {
    Vector items;
    int a, b;
    Group() : a(0), b(0) {}
    ~Group();
};

struct Entry5cd2e0 {
    int data[12];
    Entry5cd2e0();
    ~Entry5cd2e0();
};

struct AIMap5d86b0 {
    int data[3];
    AIMap5d86b0();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};

struct World {
    char pad[0xd8];
    int aiId;
};
extern World* g_world;

namespace gaia {
struct AI {
    AI(int arg);
    virtual ~AI();
    int id;
    char pad8[0x16c - 8];
    WString name;
    char pad170[8];
    void Register(int event, ClassData* cls);
};

struct WorldAI : AI {
    bool flag178, flag179;
    List list17c, list18c, list19c, list1ac, list1bc;
    Group group1cc, group1e4;
    Vector vector1fc;
    int field20c;
    Entry5cd2e0 entries[8];
    Entry5cd2e0 entry390;
    AIMap5d86b0* context;
    WorldAI(int arg);
    virtual ~WorldAI();
};
extern WorldAI* g_worldAI;

// FUNCTION: 005bc810
WorldAI::WorldAI(int arg) : AI(arg)
{
    g_worldAI = this;
    name.Assign(L"worldai");
    context = new AIMap5d86b0;
    flag178 = false;
    flag179 = false;
    Register(8, g_worldAIClass);
    Register(0x1b, g_worldAIClass);
    Register(0x1c, g_worldAIClass);
    Register(0x1d, g_worldAIClass);
    if (g_world)
        g_world->aiId = id;
}
}
