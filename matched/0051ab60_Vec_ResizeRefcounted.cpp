// STATUS: MATCH
// DOES: [Rendering] Adds a mesh to a rigid model.
// NAME: Adept::Shape::AddMesh
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj { int f0; unsigned h; int f8; long rc; };
struct Ref {
  unsigned h;
  Ref();
  Ref(Obj* o) {
    h = o ? o->h : 0;
    if (o) InterlockedIncrement(&o->rc);
  }
  ~Ref();
  void Handle_AssignNodeRefChecked(const Ref* p);
  Ref& operator=(const Ref& o) { Handle_AssignNodeRefChecked(&o); return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  T& operator[](int i) { return data[i]; }
  __forceinline void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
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

struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual int Count();          // +0x8c
  int pad[0x55];
  Array<Ref> arr;               // +0x158
  __forceinline void Push(const Ref& r) {
    arr.Append(r);
  }
  int Add(Obj* o);
};

// FUNCTION: 0051ab60 ?Add@Owner@@QAEHPAUObj@@@Z
int Owner::Add(Obj* o)
{
  Push(Ref(o));
  return Count() - 1;
}
