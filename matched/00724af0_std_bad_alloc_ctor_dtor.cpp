// STATUS: MATCH
// DOES: [Game modes] Queues the reset of the world, for example before a new round.
// NAME: ObjectManager_QueueWorldReset
// std::bad_alloc::ctor_dtor (really a member of the world-state owner): if the world is active (global flag),
// QueueApply(new sr::WorldResetChange(1)); class operator new throws std::bad_alloc on failure.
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
extern void* g_heap;
extern int g_127905c;

namespace sr {
struct WorldResetChange {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  WorldResetChange(int a);
  char d[0xc];
};
}

struct StateOfWorld {
  void QueueApply(sr::WorldResetChange* p);
  void Reset();
};

// FUNCTION: 00724af0
void StateOfWorld::Reset()
{
  if (g_127905c != 0) QueueApply(new sr::WorldResetChange(1));
}
