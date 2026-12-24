// STATUS: MATCH
// DOES: [Network] Marks a player as gone (abandoned) and tells the other machines about it.
// NAME: Player_Abandon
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
extern void* DAT_01942e4c;

struct Session;

namespace Adept {
struct PlayerIdentifier {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01942e4c); }
  PlayerIdentifier(Session* owner);   // 0x948dd0
  int d[0x60 / 4];
};
}

struct World {
  char pad_0[0x10d];
  bool active;
  bool IsActive() const { return active != 0; }
  void QueueApply(Adept::PlayerIdentifier* p);   // 0x7249d0
};
extern World* g_world;

struct Session {
  char pad_0[0x221];
  bool f221;
  char pad_222[0x239 - 0x222];
  bool f239;
  char pad_23a[0x24c - 0x23a];
  bool f24c;
  void Publish();
};

// FUNCTION: 0077cbb0
void Session::Publish()
{
  World* w = g_world;
  bool a = w->active; if (a != false) {
    w->QueueApply(new Adept::PlayerIdentifier(this));
    f221 = true;
    f239 = false;
    f24c = false;
  }
}
