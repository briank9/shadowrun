// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Creates the sound manager.
// NAME: Adept::WSoundManager::WSoundManager
// Adept::WSoundManager constructor (dtor = 004e48d0): game Array<T> members resized to 2, a locked map, a list,
// a critical section and a locked queue; registers itself in g_soundManager.
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection*);

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

struct Id { int v; Id(); };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
};
struct Slot {
    int v;
    Slot() : v(0) {}
    static void* operator new[](unsigned int n, AllocDesc& d) {
        void* p = Mem_AllocWithTlsHeap(n, d.heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc& d) { Mem_FreeOrRelease(p, g_heap); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    Array() : data(0), capacity(0) {}
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

namespace Adept {
struct Node { Node* left; Node* parent; Node* right; char pad[0x15 - 0xc]; char isnil; };
struct Section {
    CriticalSection cs;
    Section() { InitializeCriticalSection(&cs); }
    ~Section();
};
struct Tree {
    int field;
    Node* head;
    int size;
    Node* Buynode();                                   // 0x4df000
    Tree() { head = Buynode(); head->isnil = 1; head->parent = head; head->left = head; head->right = head; size = 0; }
    ~Tree();
};
struct OwnedSection {
    CriticalSection cs;
    int owner;
    OwnedSection() { InitializeCriticalSection(&cs); owner = 0; }
    ~OwnedSection();
};
struct SoundTree : Tree {
    OwnedSection section;
};
struct List {
    int field;
    void* head;
    int size;
    void* Buynode();                                   // 0x4dea40
    List() { head = Buynode(); size = 0; }
    ~List();
};
struct QueueBase {
    int f0;
    void* head;
    int f8;
    int fc;
    void* Create();                                    // 0x46c750
    QueueBase() { head = Create(); f8 = 0; fc = -1; }
    ~QueueBase();
};
struct Queue : QueueBase {
    Section section;
};
struct Manager {
    virtual ~Manager();
    int f4;
    int f8;
    Manager(int a);                                    // 0x46e410
};
struct WSoundManager : Manager {
    bool memoryInit;     // +0x0c
    bool soundInit;      // +0x0d
    bool flagE;          // +0x0e
    void* io;            // +0x10
    void* device;        // +0x14
    int poolId;          // +0x18
    int field1C;         // +0x1c
    Array<WS> strings;   // +0x20
    Array<Id> ids;       // +0x28
    double time;         // +0x30
    Array<char> flags;   // +0x38
    Array<Vec3> positions; // +0x40
    Array<Slot> slots48; // +0x48
    Array<Slot> slots50; // +0x50
    SoundTree tree;      // +0x58
    List list;           // +0x80
    int field8C;         // +0x8c
    Section section;     // +0x90
    int fieldA8;
    Queue queue;         // +0xac
    WSoundManager(int a);
    virtual ~WSoundManager();
};
extern WSoundManager* g_soundManager;                  // 0x1279030

// FUNCTION: 004e2f00 ??0WSoundManager@Adept@@QAE@H@Z
WSoundManager::WSoundManager(int a) : Manager(a)
{
    g_soundManager = this;
    flagE = false;
    memoryInit = false;
    io = 0;
    device = 0;
    soundInit = false;
    poolId = -1;
    field1C = 0;
    time = 0.0;
    strings.Resize(2);
    ids.Resize(2);
    flags.Resize(2);
    positions.Resize(2);
    for (int i = 0; i < 2; i++) {
        flags.data[i] = 0;
        positions.data[i] = Vec3::Zero();
    }
    slots48.Resize(2);
    slots50.Resize(2);
    field8C = 1;
}
}
