// STATUS: MATCH
// DOES: [Objects] Destroys a record about where a part of an object is placed.
// NAME: Adept::ComponentPlacement::~ComponentPlacement
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(); }
  void Free() { char* b = s - 4; Mem_FreeOrRelease(b, g_heap); }
};
struct TableRefBase {
  unsigned h;
  void ReleaseEntry();
  ~TableRefBase() { ReleaseEntry(); }
};
struct Inner : TableRefBase {
  int a, b;
  WS s;
  ~Inner() { HandleEntry* p = &g_HandleTable[h & 0xffff]; volatile HandleEntry e = *p; }
};
struct Base {
  virtual ~Base();
  int pad_4[2];
};
namespace Adept {
struct ComponentPlacement : Base {
  TableRefBase ref;
  int a, b;
  WS s;
  virtual ~ComponentPlacement();
};
// FUNCTION: 00526250
ComponentPlacement::~ComponentPlacement() {
  volatile HandleEntry* q = &g_HandleTable[ref.h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; e.tag = t;
}
}
