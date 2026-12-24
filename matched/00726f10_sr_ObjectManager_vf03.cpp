// STATUS: MATCH
// DOES: [Player] Queues the change of a player to another team.
// NAME: sr::ObjectManager::SetPlayerAlignment
// sr::ObjectManager::vf03: if (IsOn()) (bool accessor gives mov al/test al) QueueApply(new PlayerIdentifier(a, b));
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

struct PlayerIdentifier {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  PlayerIdentifier(int a, int b);
  char d[0x68];
};

namespace sr { 
struct ObjectManager {
  char pad_0[0x10d];
  bool flag;   // +0x10d
  bool IsOn() const { return flag; }
  void QueueApply(PlayerIdentifier* p);
  void vf03(int a, int b);
};
}

// FUNCTION: 00726f10
void sr::ObjectManager::vf03(int a, int b)
{
  if (IsOn()) QueueApply(new PlayerIdentifier(a, b));
}
