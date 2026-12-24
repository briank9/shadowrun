// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Shows every player a marker for the artifact.
// NAME: sr::srGameTypeDeathMatch::AddNavPoints
// FILLER: the volatile table entry pointer in the inlined handle lookup is a no-code knob; not known to be in the original.
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Obj;
struct Child;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WS {
  wchar_t* s;
  long* Rc() { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void Assign(wchar_t* p);                    // 0x467320
  explicit WS(wchar_t* p) { Assign(p); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
extern const float g_zero;
__forceinline const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
struct __declspec(align(16)) Color {
  float r, g, b, a;
  Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};

struct Entry { char pad[0x94]; bool flag; };
struct Maker {
  Entry* Find(int key);                       // 0x8ff880
  int FindEntry(Obj* o);                      // 0x8ffb40
  int Make(Obj* f, const WS& name, const void* a, int b, const void* c, const void* d, const void* e, const void* g,
           double x0, double x1, double x2, double x3, int f0, int f1);   // 0x901870
};
__forceinline int MakeW(Maker* m, Obj* f, const WS& n, int b, const void* p)
{
  return m->Make(f, n, &Zero(), b, p, p, p, p, -1.0, 0.0, -1.0, -1.0, 1, 1);
}

struct Level { unsigned id; __forceinline bool Is(const Level& o) { return IsTypeTwo(&o.id); } bool IsTypeTwo(const unsigned* arg); };   // 0x4e9f90
__forceinline bool Same(Level& a, const Level& b) { return a.IsTypeTwo(&b.id); }
__forceinline bool Same2(const Level& b, Level& a) { return a.IsTypeTwo(&b.id); }
struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsActive();                    // +0x80
  char pad_4[0x11c - 4];
  unsigned h;                                 // +0x11c
  char pad_120[0x128 - 0x120];
  Level level;                                // +0x128
  char pad_12c[0x224 - 0x12c];
  WS name;                                    // +0x224
  char pad_228[0x564 - 0x228];
  int key;                                    // +0x564
  __forceinline const WS& GetName() const { return name; }
  __forceinline bool SameTeam(Item* o) { return level.IsTypeTwo(&o->level.id); }
  __forceinline bool SameTeam2(const Item& o) const { return ((Level&)level).IsTypeTwo(&o.level.id); }
  __forceinline Level& GetLevel() { return level; }
  __forceinline bool SameL(Item* o) { return o->level.IsTypeTwo(&level.id); }
  __forceinline bool SameL2(Level& o) { return o.IsTypeTwo(&level.id); }
  __forceinline bool SameL3(const Level& o) { return level.IsTypeTwo(&o.id); }
  Maker* Lookup();                            // 0x7c5550
  void InsertAtIndex(int i, int r);           // 0x7c7630
};
struct ItemList { int Count(); Item* Get(int i); };   // 0x4808c0 / 0x480a20
struct Child { char pad[0x1c]; ItemList list; char pad_1d[0x40 - 0x1d]; Color color; };
struct Obj : Child {};
struct TreeNode { bool IsAncestorOf(TreeNode* o); };   // 0x488ca0
extern TreeNode* g_node;                                // 0x01959e0c
struct World { char pad[8]; TreeNode* node; };
struct Handle { unsigned h; Obj* Get(); };              // 0x71eb40
struct ObfField { unsigned v; wchar_t* Decode(); };     // 0x4ea990

struct Scene {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual int ChildCount();                   // +0xd0
  virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual World* GetWorld();                  // +0x100
  char pad_4[0x3e4 - 4];
  ObfField obf;                               // +0x3e4
  char pad_3e8[0x478 - 0x3e8];
  Handle target;                              // +0x478
  Child* GetChild(int i);                     // 0x4e70e0
  Obj* FindLevelEntry(unsigned* level);       // 0x4e7010
  void CollectChildren();
  typedef std::vector<Item*, GameAlloc<Item*> > Items;
  __declspec(noinline) void Gather(Items& items, Obj* t, int n);
  __declspec(noinline) void Link(Items& items, Child* c1, int n);
};

// FUNCTION: 007634d0
void Scene::CollectChildren()
{
  World* w = GetWorld();
  if (!w->node->IsAncestorOf(g_node))
    return;
  Obj* t = target.Get();
  if (!t)
    return;
  Items items;
  int n = ChildCount();

  for (int i = 0; i < n; i++) {
    Child* c = GetChild(i);
    int m = c->list.Count();
    for (int j = 0; j < m; j++) {
      Item* it = c->list.Get(j);
      items.push_back(it);
      if (it && it->IsActive()) {
        int key = it->key;
        Maker* mk = it->Lookup();
        if (mk && !mk->Find(key)) {
          int r; { WS nm(obf.Decode()); Color col(1.0f, 1.0f, 1.0f, 0.8f);
          r = mk->Make(t, nm, &Zero(), 2, &col, &col, &col, &col, -1.0, 0.0, -1.0, -1.0, 1, 1); }
          mk->Find(r)->flag = true;
          it->InsertAtIndex(0, r);
        }
      }
    }
  }
  Child* c1 = GetChild(1);
  for (int i = 0; i < n; i++) {
    Child* c = GetChild(i);
    int m = c->list.Count();
    for (int j = 0; j < m; j++) {
      Item* it = c->list.Get(j);
      if (it && it->IsActive()) {
        Maker* mk = it->Lookup();
        if (mk) {
          for (Items::iterator p = items.begin(); p != items.end(); ++p) {
            if (*p == it) continue;
            Level& lv = (*p)->level; if (lv.IsTypeTwo(&it->level.id)) continue;
            Obj* o = Resolve((*p)->h);
            if (!o) continue;
            int e = mk->FindEntry(o);
            if (!e) {
              FindLevelEntry(&(*p)->level.id);
              int r = mk->Make(o, (*p)->GetName(), &Zero(), 0x14, &c1->color, &c1->color, &c1->color, &c1->color, -1.0, 0.0, -1.0, -1.0, 1, 1);
              mk->Find(r)->flag = true;
              it->InsertAtIndex(-1, r);
            } else it->InsertAtIndex(-1, e);
          }
        }
      }
    }
  }
}
