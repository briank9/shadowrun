// STATUS: MATCH
// DOES: [Animation] Creates a new part of a reload or of a chain of strikes.
// NAME: sr::ComboSlot::Create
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap_1277b28;
extern int g_arg_1959e58;
extern const float g_one;

struct Base {
  Base(int a);
  virtual ~Base();
  int b4;
};

struct D : Base {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap_1277b28);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap_1277b28); }
  float a, b, c;
  int i;
  float e;
  D(int g) : Base(g) { a = 0.0f; b = 0.0f; c = 1.0f; e = 0.0f; i = 0; }
  virtual ~D();
};

// FUNCTION: 008c0310
D* CreateD()
{
  return new D(g_arg_1959e58);
}
