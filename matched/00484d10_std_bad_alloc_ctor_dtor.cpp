// STATUS: MATCH
// DOES: [Loading] Creates a resource record with room for its name.
// NAME: ResourceRecord_Create
// Create a string-carrying object: n = strnlen(s, 0x200); mem = alloc(n + 0x38) (throws bad_alloc);
// return new (mem) T(a, b, s, n). Class placement new + out-of-line placement delete (EH unwind).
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
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char* s, unsigned n);

inline void* GameAlloc(unsigned size) {
  void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
  if (p == 0) throw std::bad_alloc();
  return p;
}

struct StrObj {
  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void*, void*);     // 0x408a90
  StrObj(int a, int b, const char* s, unsigned n);  // 0x47ba90
  int d[0x38 / 4];
};

// FUNCTION: 00484d10
StrObj* CreateStrObj(int a, int b, const char* s)
{
  unsigned n = strnlen(s, 0x200);
  void* mem = GameAlloc(n + 0x38);
  return new (mem) StrObj(a, b, s, n);
}
