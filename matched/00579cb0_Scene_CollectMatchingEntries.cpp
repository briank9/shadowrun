// STATUS: MATCH
// DOES: [Rendering] Notes which game values a shader needs for each kind of drawing pass, and whether it uses replaced texture coordinates or a mix of two shaders.
// NAME: Elemental::Shader::CollectParameters
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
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
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct WStr {
  wchar_t* s;
  bool IsBlank() const;   // 0x466dc0
};
struct Entry { WStr name; char pad_4[4]; int f8; char pad_c[4]; int f10; };
struct Source { int count; int reserved; Array<Entry*> arr; };
bool ShaderParam_ResolveKind(Entry* e, int* kind);   // 0x71b2c0
bool Stub_ReturnOneB(int kind);                       // 0x57fcf0

struct Rec12 { int kind; int f8; int f10; };
struct Item { char pad_0[4]; int f4; };
struct Matcher {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d();
  virtual int __stdcall Match(int a, int b);   // +0xf8
};

struct Scene {
  char pad_0[0x18];
  Matcher* matcher;          // +0x18
  char pad_1c[4];
  bool flag20;               // +0x20
  bool flag21;               // +0x21
  char pad_22[2];
  Array<Item*> items;        // +0x24
  char pad_2c[8];
  Vec<Rec12> all;            // +0x34
  Array<Vec<Rec12> > perItem; // +0x44
  void Table_InsertionSortEntries();   // 0x578f60
  void CollectMatchingEntries(Source* src, int unused);
};

// FUNCTION: 00579cb0
void Scene::CollectMatchingEntries(Source* src, int unused)
{
  flag20 = false;
  flag21 = false;
  for (int i = 0; i < src->count; ++i) {
    Entry* e = src->arr.data[i];
    int kind;
    if (!e->name.IsBlank() && ShaderParam_ResolveKind(e, &kind) && Stub_ReturnOneB(kind)) {
      Rec12 r;
      r.kind = kind;
      r.f8 = e->f8;
      r.f10 = e->f10;
      for (int j = 0; j < items.capacity; ++j) {
        if (items.data[j] && matcher->Match(e->f8, items.data[j]->f4)) {
          perItem.data[j].PushBack(r);
          all.PushBack(r);
          if (kind == 0x2d) flag20 = true;
          else if (kind == 0x3f) flag21 = true;
        }
      }
    }
  }
  Table_InsertionSortEntries();
}
