// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [UI] Destroys the table with the named texts of a game mode.
// NAME: gaia::ScriptStringTable::~ScriptStringTable
// gaia::ScriptStringTable::~ScriptStringTable: deletes the objects held in the entry vector, destroys the
// vector (real VS2005 STL, refcounted-string entries) and the array at +0xc, then runs the base dtor.
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Obj {
  void Obj_ClearPoisonAAAA();
  ~Obj() { Obj_ClearPoisonAAAA(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct E { char* s; Obj* obj;
  long* Rc() const { return (long*)(s - 4); }
  E() : s(0) {}
  E(const E& o) : s(o.s), obj(o.obj) { if (s) InterlockedIncrement(Rc()); }
  E& operator=(const E& o);
  ~E() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> M;

struct Buf {
  void* data;
  int capacity;
  ~Buf() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};

namespace gaia {
struct ScriptBase {
  virtual ~ScriptBase();
  int a, b;
};
struct ScriptStringTable : ScriptBase {
  Buf arr;       // 0x0c
  M entries;     // 0x14
  virtual ~ScriptStringTable();
};

// FUNCTION: 00589e10 ??1ScriptStringTable@gaia@@UAE@XZ
ScriptStringTable::~ScriptStringTable() {
  M::iterator e = entries.end();
  for (M::iterator it = entries.begin(); it != e; ++it)
    delete it->obj;
}
}
