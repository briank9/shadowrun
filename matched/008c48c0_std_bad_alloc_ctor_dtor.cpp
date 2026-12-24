// STATUS: MATCH
// DOES: [Animation] Creates a new object with the animation of a weapon and the arms that hold it.
// NAME: sr::WeaponAnimStateEngine::Create
// sr::WeaponAnimStateEngine factory: aligned new (0x46dc70) + ctor (0x8c4540), then a pool member at +0x4c
// created with a class operator new (Mem_AllocWithTlsHeap + throw bad_alloc) / operator delete (0x401217).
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
void* operator new(unsigned int size, int align);                  // 0x46dc70

struct PoolDesc { int x; };
extern PoolDesc g_1277a30;

struct Pool {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);   // 0x401217
  Pool(int count, PoolDesc* desc, int elemSize, int flag);   // 0xbc7cd0
  char pad_0[0x54];
};

extern int g_1959e64;

namespace sr {
struct WeaponAnimStateEngine {
  WeaponAnimStateEngine(int a);   // 0x8c4540
  char pad_0[0x4c];
  Pool* pool;                     // +0x4c
  char pad_50[0x104 - 0x50];
};
}

// FUNCTION: 008c48c0
sr::WeaponAnimStateEngine* CreateWeaponAnimStateEngine(int align) {
  sr::WeaponAnimStateEngine* e = new (align) sr::WeaponAnimStateEngine(g_1959e64);
  e->pool = new Pool(100000, &g_1277a30, 0x18, 1);
  return e;
}
