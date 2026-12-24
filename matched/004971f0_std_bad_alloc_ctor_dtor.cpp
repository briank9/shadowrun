// STATUS: MATCH
// DOES: [Data] Creates a copy of a setting.
// NAME: ConfigEntry::ConfigEntry_Copy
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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void AddRefRc(long* p) { InterlockedIncrement(p); }
struct WS {
  char* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  __forceinline WS& operator=(const WS& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); }
    s = o.s;
    if (s != 0) AddRefRc(Rc());
    return *this;
  }
};

struct Item {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Item(int a);   // 0x47a300
  int d[0x2c / 4];
};

struct Src {
  int a;
  WS s1;
  WS s2;
  int item;
};

struct Entry {
  int a;
  WS s1;
  WS s2;
  Item* item;
  Entry(int x, const Src& o);
};

// FUNCTION: 004971f0
Entry::Entry(int x, const Src& o)
{
  a = x;
  s1 = o.s1;
  s2 = o.s2;
  if (o.item != 0)
    item = new Item(o.item);
  else
    item = 0;
}
