// STATUS: MATCH
// DOES: [HUD] Returns an unused piece of drawing work for the HUD, or a new one when all are in use.
// NAME: HudRenderer::AcquireItem
// Pool::Acquire: lock; if the free vector is non-empty pop its back, else new T (0xa0 bytes).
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

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Item {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Item();   // 0x6f9b70
  int d[0xa0 / 4];
};

struct Alloc {};
struct Vec {
  Alloc alval;
  Item** _Myfirst;
  Item** _Mylast;
  Item** _Myend;
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  bool empty() const { return size() == 0; }
  Item*& back() { return *(_Mylast - 1); }
  void resize(unsigned n, Item* val);   // 0x6fa790
  void resize(unsigned n) { resize(n, 0); }
};

struct Pool {
  char pad_0[0x58];
  char cs[0x1c];     // +0x58 CRITICAL_SECTION
  Vec free;          // +0x74
  Item* Acquire();
};

// FUNCTION: 006fb5a0
Item* Pool::Acquire() {
  EnterCriticalSection(cs);
  unsigned n = free.size();
  if (n == 0) {
    LeaveCriticalSection(cs);
    return new Item;
  }
  Item* p = free._Myfirst[n - 1];
  free.resize(n - 1);
  LeaveCriticalSection(cs);
  return p;
}
