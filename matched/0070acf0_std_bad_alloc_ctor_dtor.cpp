// STATUS: MATCH (generic Array::Resize copies through T** pn = &next; T*& nx = *pn; Array<LightRecord> gets a full specialization with the plain next[i] loop; this per-type mix fixed the SIB order and the slot layout)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Lights] Constructor of the light manager: room for 1500 light records, limits for each kind of light, no baked lighting.
// NAME: sr::srLightManager::srLightManager
// srLightManager constructor. The inlined allocation failure paths account
// for the table name. The return at 0070bc31 makes this 3906 bytes (3888 in big.tsv).
#include <new>
#include <string.h>

struct AllocDesc { void* heap; };
extern AllocDesc g_lightAlloc, g_defaultAlloc;                // 01279914, 011e86e0
extern void* g_heap;                                         // 011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned,void*);
void __stdcall Mem_FreeOrRelease(void*,void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p,g_heap); }
void* operator new[](unsigned,AllocDesc&);                   // 004010e1

struct InlineAlloc {
    static __forceinline void* operator new[](unsigned n, AllocDesc& a) {
        void* p = Mem_AllocWithTlsHeap(n,a.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p,g_heap); }
};
template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    __forceinline T* Source() const { return data; }
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n, AllocDesc& alloc = g_lightAlloc) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (alloc) T[n];
            if (data) {
                int k = n < capacity ? n : capacity;
                T** pn = &next;
                T*& nx = *pn;
                while (k) {
                    --k;
                    const unsigned& i = k;
                    nx[i] = Source()[i];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Grow(int index) { if (index >= capacity) Resize(index+1); }
};
template<class T> struct Vector {
    int count,reserved;
    Array<T> items;
    Vector() : count(0),reserved(0) {}
    __forceinline void Limit(int n) {
        if (count > n) count = n;
        if (items.capacity > n) items.Resize(n,g_defaultAlloc);
        reserved = n;
    }
};

struct Index : InlineAlloc { int value; };
struct Flag : InlineAlloc { bool value; };
struct Float4 : InlineAlloc {
    float x,y,z,w;
    Float4& operator=(const Float4& f) { x=f.x; y=f.y; z=f.z; w=f.w; return *this; }
};
// The Float4 assignment loop reloads its source pointer on each iteration.
template<> __forceinline Float4* Array<Float4>::Source() const {
    return static_cast<const volatile Array<Float4>*>(this)->data;
}
extern const float g_zero,g_one;
struct Matrix : InlineAlloc {
    float m[16];
    Matrix& operator=(const Matrix&);                       // 005406c0
    __forceinline void SetIdentity(float g_zero,float g_one) {
        m[0] = g_one; m[1] = g_zero; m[2] = g_zero; m[3] = g_zero;
        m[4] = g_zero; m[5] = g_one; m[6] = g_zero; m[7] = g_zero;
        m[8] = g_zero; m[9] = g_zero; m[10] = g_one; m[11] = g_zero;
        m[12] = g_zero; m[13] = g_zero; m[14] = g_zero; m[15] = g_one;
    }
};
struct TableRef {
    unsigned handle;
    ~TableRef();
};
struct SharedRef {
    unsigned handle;
    SharedRef() : handle(0) {}
    ~SharedRef();
};
struct __declspec(align(16)) Light {
    char data[0x80];
    ~Light();
};
struct __declspec(align(16)) LightRecord {
    char data[0xf0];
    LightRecord() throw();                                   // 007a7020
    ~LightRecord();                                          // 006fda10
    LightRecord& operator=(const LightRecord&);               // 00709810
    void Reset(int next);                                    // 007a6640
};
template<> __forceinline void Array<LightRecord>::Resize(int n, AllocDesc& alloc) {
        if (n == capacity) return;
        if (n > 0) {
            LightRecord* next = new (alloc) LightRecord[n];
            if (data) {
                int k = n < capacity ? n : capacity;
                while (k) {
                    --k;
                    const unsigned& i = k;
                    next[i] = Source()[i];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
}
struct Queue {
    int type,a,b,c,d;
    Queue() : a(0),b(0),c(0),d(0) {}
    ~Queue() throw();
};
struct History {
    int data[11];
    History();                                              // 00bc3540
    ~History();
};

extern "C" {
    __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
    __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
    __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
}
struct CriticalSection {
    int cs[6];
    volatile long depth;
    CriticalSection() { InitializeCriticalSection(this); }
    ~CriticalSection() { DeleteCriticalSection(this); }
};
struct CountedSection : CriticalSection {
    CountedSection() { depth = 0; }
};
struct Guard {
    CountedSection* const lock;
    Guard(CountedSection* p) : lock(p) {
        EnterCriticalSection(p);
        InterlockedIncrement(&p->depth);
    }
    ~Guard() {
        InterlockedDecrement(&lock->depth);
        LeaveCriticalSection(lock);
    }
};
struct LightTree {
    struct Node {
        Node *left,*parent,*right;
        char pad[0x19];
        bool nil;
    };
    int allocator;
    Node* head;
    unsigned size;
    int count,reserved;
    Node* BuyNode();                                        // 00704fc0
    LightTree() {
        head = BuyNode();
        head->nil = true;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        count = 0;
        reserved = 0;
    }
    ~LightTree();
};

namespace sr {
struct LightManager {
    LightManager();                                         // 00543320
    virtual ~LightManager();
};
struct srLightManager : LightManager {
    Array<Matrix> matrices;
    Array<Float4> colors;
    char pad14[0x1c];
    int mode,flag;
    int field38,field3c;
    Array<int> a40;
    Vector<Light> lights;
    void* sub;
    Array<Flag> flags;
    char pad64[12];
    Matrix basis;
    Queue queue;
    int padc4;
    unsigned key0,key1,handle;
    Array<TableRef> refsD4;
    Array<int> adc;
    Array<TableRef> refsE4;
    Array<int> aec;
    SharedRef refF4,refF8;
    int count;
    bool enabled;
    Array<int> a104;
    Array<LightRecord> records;
    Array<int> indices;
    int freeHead,active,limit;
    Vector<Index> v128;
    bool ready;
    Array<float> a13c,a144,a14c;
    History buf154,buf180,buf1ac;
    Array<int> a1d8;
    int a1e0,a1e4,a1e8;
    History buf1ec;
    CriticalSection lock218,lock234;
    CountedSection lock250;
    CriticalSection lock26c;
    int pad288,maxActive,pad290;
    LightTree tree;
    Array<Float4> vertices;
    Array<Index> next;
    int first,capacity;
    bool dirty;
    float elapsed,period;
    int ticks;
    Vector<Index> v2d0,v2e0,v2f0,v300,v310,v320;
    srLightManager();
    virtual ~srLightManager();
    void Ensure(int);                                        // 007a7f50
};

// FUNCTION: 0070acf0
srLightManager::srLightManager()
    : field38(0),field3c(0),key0(0),key1(0),handle(0)
{
    __declspec(align(16)) CountedSection* sync = &lock250;
    Guard guard(sync);
    freeHead = -1;
    active = 0;
    count = 0;
    flag = 0;
    mode = 0;
    maxActive = 100;
    limit = 1500;

    // Link all 1500 records into the free list.
    records.Grow(1499);
    indices.Grow(1499);
    Ensure(2999);
    for (int i=1499; i>=0; --i) {
        indices.data[i] = -1;
        records.data[i].Reset(freeHead);
        freeHead = i;
    }
    a1e0 = 0;
    a1e4 = 0;
    enabled = true;
    elapsed = 0.0f;
    dirty = false;
    v2d0.Limit(20);
    v2e0.Limit(20);
    v2f0.Limit(20);
    v300.Limit(20);
    v310.Limit(5);
    v128.Limit(32);
    ready = true;
    flags.Resize(2);
    for (int i=0; i<2; ++i) flags.data[i].value = false;
    period = 30.0f;
    ticks = 0;
    basis.SetIdentity(g_zero,g_one);

    // Each entry has room for seven vertices and one link in the free list.
    capacity = 1000;
    vertices.Resize(7000);
    next.Resize(1000);
    first = 0;
    for (int i=0; i<999; ++i) next.data[i].value = i+1;
    next.data[999].value = -1;
    sub = 0;
    matrices.Grow(7);
    colors.Grow(1);
    memset(matrices.data,0,8*sizeof(Matrix));
    memset(colors.data,0,2*sizeof(Float4));
}
}
