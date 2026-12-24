// STATUS: MATCH
// DOES: [Lights] Destructor of the light manager: removes all lights and frees all lists and locks.
// NAME: sr::srLightManager::~srLightManager
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
};
template<class T> struct Vector {
    int count, reserved;
    Array<T> elements;
};

struct TableRef { unsigned handle; ~TableRef(); };
struct SharedRef { unsigned handle; ~SharedRef(); };
struct __declspec(align(16)) Light {
    char data[0x80];
    ~Light();  // 00704cd0
};
struct __declspec(align(16)) LightRecord {
    char data[0xf0];
    ~LightRecord();  // 006fda10
};
struct Queue {
    int data[5];
    ~Queue() throw();
};
struct BufferSet {
    int data[11];
    ~BufferSet();
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct CriticalSection {
    int data[7];
    ~CriticalSection() { DeleteCriticalSection(this); }
};

struct LightTree {
    struct Node { Node* left; Node* parent; Node* right; };
    int allocator;
    Node* head;
    unsigned size;
    void EraseRange(Node** result, Node* first, Node* last);  // 00708290
    ~LightTree() {
        Node* it;
        Node* first = head->left;
        EraseRange(&it, first, head);
        Node* node = head;
        Mem_FreeOrRelease(node, g_heap);
        head = 0;
        size = 0;
    }
};

namespace sr {
struct LightManager {
    virtual ~LightManager();
};
struct srLightManager : LightManager {
    Array<int> a04, a0c;
    char pad14[0x40 - 0x14];
    Array<int> a40;
    Vector<Light> lights;
    void* sub;
    Array<int> a5c;
    char pad64[0xb0 - 0x64];
    Queue queue;
    int padc4;
    int keys[2];
    unsigned handle;
    Array<TableRef> refsD4;
    Array<int> adc;
    Array<TableRef> refsE4;
    Array<int> aec;
    SharedRef refF4, refF8;
    Vector<int> vfc;
    Array<LightRecord> records;
    Array<int> a114;
    char pad11c[0x130 - 0x11c];
    Array<int> a130;
    int pad138;
    Array<int> a13c, a144, a14c;
    BufferSet buf154, buf180, buf1ac;
    Array<int> a1d8;
    char pad1e0[12];
    BufferSet buf1ec;
    CriticalSection lock218, lock234, lock250, lock26c;
    char pad288[12];
    LightTree tree;  // +0x294
    Vector<int> v2a0;
    Array<int> a2b0;
    char pad2b8[0x18];
    Vector<int> v2d0, v2e0, v2f0, v300, v310, v320;
    void vf19();  // 007095f0
    virtual ~srLightManager();
};

// FUNCTION: 0070bdc0
srLightManager::~srLightManager() {
    vf19();
}
}
