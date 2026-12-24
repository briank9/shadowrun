// STATUS: MATCH
// DOES: [Data] Removes an object from a locked registry: a named object is erased from the name map, an unnamed one is searched for by its handle, erased and released from the object table.
// FLAGS: /O2 /Gy /EHsc /MD
#define _SECURE_SCL 0
#include <map>
struct WStr {
  WStr(const WStr&); ~WStr();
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

__forceinline Obj* ResolveAt(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

bool operator<(const WStr& a, const WStr& b);
typedef std::map<WStr, unsigned> Map;
typedef Map::iterator MapIter;

inline bool NotSame(MapIter a, MapIter b) { return a != b; }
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
inline Guard::~Guard() { CS* p = &r->cs; CS*& c = p; LeaveCriticalSection(c); }

// FUNCTION: 004b7c10
void Registry::Unregister(Obj* obj)
{
  const WStr* name = obj->GetName();
  if (name == 0) {
    if (!table.Find(obj)) return;
    Guard g(this);
    for (; NotSame(g.it, g.r->map.end()); ++g.it) {
      const unsigned& h = g.it->second;
      if (ResolveAt(&g_HandleTable[h & 0xffff], h) == obj) {
        g.it = g.r->map.erase(g.it);
        break;
      }
    }
    table.Release(obj);
  } else {
    if (name->IsBlank()) return;
    Guard g(this, *name);
    if (g.it != map.end()) map.erase(g.it);
  }
}
