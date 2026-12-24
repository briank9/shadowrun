// STATUS: MATCH
// DOES: [Camera] Switches the free debug camera of a player view on or off; when switched on it follows the character of the first player.
// NAME: PlayerView_ToggleFreeCamera
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Target;

struct Binding {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Binding(int a);   // 0x7c0b60
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Release(int flags);   // +0xc
  void SetOwner(Target* t);          // 0x7c27e0
  char on;             // +0x4
  char pad_5[0x85];
  char f8a;            // +0x8a
  char pad_8b[0x3b0 - 0x8b];
};

struct Obj {
  char pad_0[0x444];
  Binding* binding;   // +0x444
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct SubRef {
  Target* Get();   // 0x4dbf00
};
struct Slot {
  char pad_0[0x11c];
  SubRef ref;   // +0x11c
};
struct SlotMgr {
  Slot* GetSlot(const int& k);   // 0x4eafc0
};
extern SlotMgr* g_slotMgr;   // 0x1279074

struct Self {
  char pad_0[0x40];
  unsigned h;   // +0x40
  char pad_44[0x230 - 0x44];
  Binding* binding;   // +0x230
  void Toggle();
};

// FUNCTION: 0070d3e0 ?Toggle@Self@@QAEXXZ
void Self::Toggle()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (binding) {
    if (o) o->binding = 0;
    if (binding) binding->Release(1);
    binding = 0;
    return;
  }
  Binding* b = new Binding(0);
  binding = b;
  b->f8a = 0;
  b->on = 1;
  if (o) o->binding = binding;
  Slot* s = g_slotMgr->GetSlot(0);
  if (s) {
    Target* t = s->ref.Get();
    if (t) binding->SetOwner(t);
  }
}
