// STATUS: MATCH
// DOES: [Player] Destroys a player and releases his notes, dialogue, running ray tests and money value.
// NAME: sr::srPlayer::~srPlayer
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Node { Node* next; Node* prev; };
struct List {
    Node* head;
    int count;
    __forceinline ~List() {
        Node* p = head->next;
        head->next = head;
        head->prev = head;
        count = 0;
        while (p != head) {
            Node* next = p->next;
            Mem_FreeOrRelease(p, g_heap);
            p = next;
        }
        Mem_FreeOrRelease(head, g_heap);
        head = 0;
    }
};
struct String {
    char* data;
    long* refs() const { return (long*)(data - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~String() {
        if (data && InterlockedDecrement(refs()) == 0)
            Free(refs());
    }
};
struct Buffer {
    void** first;
    void** last;
    void** end;
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~Buffer() {
        if (first)
            Mem_FreeOrRelease(first, g_heap);
        first = 0;
        last = 0;
        end = 0;
    }
};
struct Pair { int a, b; ~Pair(); };        // 0x4dbfb0
struct Ref { int a, b; ~Ref(); };          // 0x72ee30
struct Orders { void Release(int slot); };
Orders* Global_GetOrders();
struct Physics { void Release(int query); };
extern Physics* g_physics;
struct Registry { void Remove(int* key, int* value); };
extern Registry* g_registry;

namespace Generic {
struct ObfuscatedBase {
    virtual ~ObfuscatedBase() {}
    int value;
    int key;
};
struct Obfuscated : ObfuscatedBase {
    ~Obfuscated() { g_registry->Remove(&key, &value); }
};
}
struct Base {
    virtual ~Base();   // 0x50eb30
    char pad4[0x1e8 - 4];
};
struct Owner : Base {
    List listA;
    int pad1f0;
    List listB;
    char pad1fc[0x224 - 0x1fc];
    String name;
    char pad228[0x278 - 0x228];
    int slot;
    char pad27c[0x2c0 - 0x27c];
    int queryA, queryB, queryC;
    char pad2cc[8];
    Buffer items;
    char pad2e0[8];
    Pair pairA[2];
    Pair pairB[2];
    char pad308[0x428 - 0x308];
    Ref refs[2];
    char pad438[0x10];
    Generic::Obfuscated token;
    virtual ~Owner();
};

// FUNCTION: 00783ff0
Owner::~Owner()
{
    if (slot != -1) {
        Global_GetOrders()->Release(slot);
        slot = -1;
    }
    void** last = items.last;
    for (void** p = items.first; p != last; ++p)
        Buffer::Free(*p);

    if (queryB != -1) {
        g_physics->Release(queryB);
        queryB = -1;
    }
    if (queryA != -1) {
        g_physics->Release(queryA);
        queryA = -1;
    }
    if (queryC != -1) {
        g_physics->Release(queryC);
        queryC = -1;
    }
}
