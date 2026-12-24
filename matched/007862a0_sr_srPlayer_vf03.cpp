// STATUS: MATCH
// DOES: [Network] Enters a player into the game and tells the other machines about him, his team and whether he only watches.
// NAME: sr::srPlayer::OnAdded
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

namespace sr { struct srPlayer; }

struct Change {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_01942e4c); }
};

namespace Netlib {
struct UserIdentifier : Change {
  UserIdentifier(sr::srPlayer* owner);   // 0x948b90
  int d[0x168 / 4];
};
}
namespace Adept {
struct PlayerIdentifier : Change {
  PlayerIdentifier(sr::srPlayer* owner, int v);   // 0x948e20
  int d[0x68 / 4];
};
struct PlayerIdentifier2 : Change {
  PlayerIdentifier2(sr::srPlayer* owner, unsigned char v);   // 0x949b30
  int d[0x68 / 4];
};
}

struct PlayerList { void Insert(sr::srPlayer* p); };   // 0x520070

struct World {
  char pad_0[0xac];
  PlayerList players;
  char pad_ad[0x10d - 0xad];
  bool active;
  void QueueApply(void* p);   // 0x7249d0
};
extern World* g_world;

namespace sr {
struct srPlayer {
  char pad_4[0x128 - 4];
  int f128;
  char pad_12c[0x220 - 0x12c];
  unsigned char f220;
  int Alignment() const { return f128; }
  virtual void vf03(int);
};

// FUNCTION: 007862a0
void srPlayer::vf03(int)
{
  World* w = g_world;
  bool a = w->active; if (a != false) {
    w->players.Insert(this);
    w->QueueApply(new Netlib::UserIdentifier(this));
    w->QueueApply(new Adept::PlayerIdentifier(this, Alignment()));
    w->QueueApply(new Adept::PlayerIdentifier2(this, f220));
  }
}
}
