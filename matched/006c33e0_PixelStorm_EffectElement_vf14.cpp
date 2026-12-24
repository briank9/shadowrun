// STATUS: MATCH
// DOES: [Effects] Loads the description of an effect and creates a running layer for each entry.
// NAME: PixelStorm::EffectElement::CreateLayers
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct ResId { unsigned __int64 v; };
extern ResId g_nullResId;

struct Elem {
  unsigned v;
  Elem();                                                 // 0x6c1b80
  Elem& operator=(const Elem& o) { v = o.v; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct Res { char pad[0x40]; unsigned* list; int count; };
Res* __cdecl Resource_Load(ResId* id, ErrorLog* log);    // 0x6c1570

struct Item { int a; unsigned v; };
namespace PixelStorm { struct EffectElement; }
struct Src {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual Item* Make(PixelStorm::EffectElement* owner, ErrorLog* log, int one);
};
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void Fire();
};

template<class O> struct HandleEntryT { O* obj; unsigned tag; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class O>
__forceinline O* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (O*)e.obj;
  return 0;
}

namespace Adept {
struct SectorMap {
  void vf14();                                            // 0x544070
};
}

namespace PixelStorm {
struct EffectElement : Adept::SectorMap {
  char pad_0[0xc0];
  Array<Elem> handles;    // +0xc0
  ResId id;               // +0xc8
  unsigned target;        // +0xd0
  void vf14();
};

// FUNCTION: 006c33e0
void EffectElement::vf14()
{
  Adept::SectorMap::vf14();
  int cap = handles.capacity;
  if (cap == 0 && id.v != g_nullResId.v) {
    ErrorLog log;
    Res* r = Resource_Load(&id, &log);
    int n = r->count;
    handles.Resize(n);
    for (int i = 0; i < n; i++) {
      unsigned* ph = &r->list[i];
      Src* s = Resolve<Src>(&g_HandleTable[*ph & 0xffff], *ph);
      Item* it = s->Make(this, &log, 1);
      Elem* d = &handles.data[i];
      if (it) d->v = it->v; else d->v = 0;
    }
  }
  Target* t = Resolve<Target>(&g_HandleTable[target & 0xffff], target);
  if (t) t->Fire();
}
}
