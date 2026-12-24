// STATUS: MATCH
// DOES: [Lights] Lists the characters that can be seen and works out the lights that reach each of them.
// NAME: EntityLighting::Update
#define MFR_THROW throw()
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct Obj2 { char pad_0[0x91]; char active; };
struct Obj1 { char pad_0[0x1c]; unsigned h; };
struct Obj0 { char pad_0[0xc]; Obj1* sub; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ent { char pad_0[0x90]; unsigned h; char pad_94[0x5c]; };
struct S12 { int a, b, c; S12() {} };
S12 __cdecl MakeState();                     // 0x9736b0

struct Entities {
  char pad_0[0x104];
  int* ids;                // 0x104
  int idCount;             // 0x108
  Ent* ents;               // 0x10c
  char pad_110[0x18];
  Vec<int> active;         // 0x128
  bool dirty;              // 0x138
  void Resize80();                           // 0x9757f0
  void Apply(const S12& s);                  // 0x975950
  void Step3();                              // 0x9761c0
  void Step4();                              // 0x973780
  void RebuildActiveList();
};

// FUNCTION: 00976320
void Entities::RebuildActiveList() {
  if (dirty) {
    active.SetCount(0);
    int n = idCount;
    for (int i = 0; i < n; i++) {
      int id = ids[i];
      unsigned* ph = &ents[id].h;
      Obj0* o0 = (Obj0*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o0 == 0) continue;
      Obj1* s1 = o0->sub;
      if (s1) {
        Obj2* o2 = (Obj2*)Resolve(&g_HandleTable[s1->h & 0xffff], s1->h);
        if (o2 && o2->active)
          active.PushBack(id);
      }
    }
    dirty = false;
  }
  Resize80();
  Apply(MakeState());
  Step3();
  Step4();
}
