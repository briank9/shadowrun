// STATUS: 65.7% only the heap-global load/throw temp use ecx/edx in the original (eax/ecx ours); same in 6 unmatched sisters (LTCG?)
// sr::srAI::vf90: unless the entity is of type g_type with no item, create a 0x520-byte task(this, e).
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

struct Type { bool IsA(unsigned t); };               // 0x488ca0
struct ItemList { void* Get(); };                    // 0x4f1460
struct Ent { char pad_0[8]; Type* type; char pad_c[0x84 - 0xc]; ItemList items; };
extern unsigned g_type;   // 0x19579e8

namespace sr { struct srAI; }

struct Task {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Task(sr::srAI* owner, Ent* e);   // 0x958c70
  int d[0x520 / 4];
};

namespace sr {
struct srAI {
  Task* vf90(Ent* e);
};
}

// FUNCTION: 007731f0
Task* sr::srAI::vf90(Ent* e)
{
  unsigned g = g_type;
  if (e->type->IsA(g) && !e->items.Get()) return 0;
  return new Task(this, e);
}
