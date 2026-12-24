// STATUS: MATCH
// DOES: [Network] Destroys a new world update and frees its lists.
// NAME: sr::NewWorldUpdate::~NewWorldUpdate
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Item {
  int pad_0[4];
  ~Item();   // 0x861d00
  void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct ItemArray {   // dtor 0x85d270
  Item** data;
  int count;
  ~ItemArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct Buf {         // dtor 0x85d2a0
  void* data;
  ~Buf() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct RcObj {
  int pad_0;
  long refs;
};

struct Obj {
  ItemArray items;   // 0x00
  Buf buf;           // 0x08
  int pad_0c[2];
  int f14;           // 0x14
  int pad_18[18];
  int f60;           // 0x60
  int pad_64[2];
  RcObj* refs[32];   // 0x6c
  ~Obj();
};

// FUNCTION: 00862140
Obj::~Obj() {
  int n = items.count;
  for (int i = 0; i < n; i++) {
    Item* p = items.data[i];
    if (p)
      delete p;
  }
  f14 = 0;
  f60 = -1;
  for (int j = 0; j < 32; j++) {
    RcObj* r = refs[j];
    if (r && InterlockedDecrement(&r->refs) == 0)
      Mem_FreeOrRelease(r, g_heap);
  }
}
