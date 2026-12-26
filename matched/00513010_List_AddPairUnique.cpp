// STATUS: MATCH
// DOES: [Rendering] Notes that a picture of a character model is replaced by another one.
// NAME: Adept::BipedElement::AddTextureOverride
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Pair409360 { int a; int b; Pair409360(); };
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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

struct RcObj { int pad[3]; long rc; void Destroy(); };
struct HandleEntry { RcObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline RcObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RcObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline void Reset() {
    RcObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o) {
      if (InterlockedDecrement(&o->rc) == 0) o->Destroy();
    }
    h = 0;
  }
};

struct KeyVec {
  int count;
  int reserved;
  Array<Hnd> handles;   // +8
  Array<int> keys;      // +0x10
  void SetCount(int n);
  int Find(int k) {
    for (int i = 0; i < count; i++)
      if (keys.data[i] == k) return i;
    return -1;
  }
};

struct Obj {
  char pad[0x294];
  Array<Pair409360> pairs;   // 0x294
  KeyVec v;            // 0x29c
  void AddPairUnique(int key, const Pair409360& val);
};

// FUNCTION: 00513010
void Obj::AddPairUnique(int key, const Pair409360& val) {
  int i = v.Find(key);
  if (i == -1) {
    i = v.count;
    v.SetCount(i + 1);
    pairs.Resize(i + 1);
  }
  pairs.data[i] = val;
  v.keys.data[i] = key;
  v.handles.data[i].Reset();
}
