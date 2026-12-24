// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Notes one technique of a shader with its passes and whether it is marked "burn".
// NAME: ShaderDescription::AddTechnique
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_allocHeap; // 0x011e86e0
extern void* g_tlsHeap;   // 0x01279910
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct NS { char* s;
  void Assign(const char* p);
  NS(const char* p) { Assign(p); }
  long* Rc() const { return (long*)(s - 4); }
  ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); } };

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  WS& operator=(const WS& o) {
      if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); }
      s = o.s;
      if (s != 0) InterlockedIncrement(Rc());
      return *this;
  }
  void ToLower();
};
WS String_AssignFromUtf8(const NS& src);

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& v) { int i = count; SetCount(i + 1); arr.data[i] = v; return i; }
};

struct Src;
struct Info {
    int a;
    unsigned count;
    int b;
    void Init(Src* s, int id);
    const char* Name();
};
struct Src {
    Src* Get(int id, unsigned i);
};
extern char g_f29cf8[];
void Check_BitmaskWithHelpers(Src* s, int id, void* tbl, char* flag);

struct Node {
    WS name;
    int id;
    char flag;
    unsigned n;
    Vec<Node*> kids;
    Node() throw() {}
    void Add(Src* s, Src* child);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Tree {
    int pad[8];
    Vec<Node*> nodes;
    void AddNode(Src* s, int id);
};

// FUNCTION: 00581b00
void Tree::AddNode(Src* s, int id)
{
    Node* n = new Node;
    Info info;
    info.Init(s, id);
    n->id = id;
    n->name = String_AssignFromUtf8(NS(info.Name()));
    n->name.ToLower();
    char* f = &n->flag;
    *f = 0;
    n->n = info.count;
    Check_BitmaskWithHelpers(s, n->id, g_f29cf8, f);
    for (unsigned i = 0; i < info.count; i++)
        n->Add(s, s->Get(id, i));
    nodes.PushBack(n);
}
