// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 24-byte records with an object reference and keeps the old entries.
// NAME: Array24_ResizeKeep_0055f1f0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// Game custom Array<E>::Resize for a 0x18-byte element with an out-of-line ctor/dtor and a node-ref member.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct NodeRef { unsigned h; void Handle_AssignNodeRefChecked(const NodeRef* p); };
struct E {
  int a;
  NodeRef r;
  int b, c, d;
  int e;
  E();
  ~E();
  E& operator=(const E& o) { a = o.a; r.Handle_AssignNodeRefChecked(&o.r); b = o.b; c = o.c; d = o.d; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = J_(nd);
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

// FUNCTION: 0055f1f0 ?Resize@?$Array@UE@@@@QAEXH@Z
template struct Array<E>;
