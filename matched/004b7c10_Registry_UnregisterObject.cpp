// STATUS: 68.0% - unneeded volatile removed; regalloc: orig re-reads map head after begin and reuses guard.r (esi) across Release without reload; ours reloads g.r
struct WStr {
  wchar_t* s;
  bool IsBlank() const;
};

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual const WStr* GetName();
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct MapNode { MapNode* left; MapNode* parent; MapNode* right; WStr key; unsigned value; char color, isnil; };
struct MapIter {
  MapNode* n;
  MapIter& operator++();
  bool operator==(const MapIter& o) const { return n == o.n; }
  bool operator!=(const MapIter& o) const { return n != o.n; }
  MapNode* operator->() const { return n; }
};
struct Map {
  char al[4];
  MapNode* head;
  unsigned size;
  MapIter begin() { MapIter i; i.n = head->left; return i; }
  MapIter end() { MapIter i; i.n = head; return i; }
  MapIter find(const WStr& k);
  MapIter erase(MapIter it);
};

struct ObjTable {
  bool Find(Obj* o);
  void Release(Obj* o);
};

struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* c);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* c);

struct Registry;
struct Guard {
  Registry* r;
  MapIter it;
  Guard(Registry* x);
  Guard(Registry* x, const WStr& k);
  ~Guard();
};

struct Registry {
  Map map;        // +0x0
  CS cs;          // +0xc
  int pad_24;     // +0x24
  ObjTable table; // +0x28
  void Unregister(Obj* obj);
};

inline Guard::Guard(Registry* x) { r = x; EnterCriticalSection(&x->cs); it = x->map.begin(); }
inline Guard::Guard(Registry* x, const WStr& k) { r = x; EnterCriticalSection(&x->cs); it = x->map.find(k); }
inline Guard::~Guard() { LeaveCriticalSection(&r->cs); }

// FUNCTION: 004b7c10
void Registry::Unregister(Obj* obj)
{
  const WStr* name = obj->GetName();
  if (name == 0) {
    if (!table.Find(obj)) return;
    Guard g(this);
    if (g.it != map.end()) {
      do {
        if (Resolve(g.it->value) == obj) {
          g.it = g.r->map.erase(g.it);
          break;
        }
        ++g.it;
      } while (g.it != g.r->map.end());
    }
    table.Release(obj);
  } else {
    if (name->IsBlank()) return;
    Guard g(this, *name);
    if (g.it != map.end()) map.erase(g.it);
  }
}
