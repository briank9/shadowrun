// STATUS: MATCH
// DOES: [Network] Takes a player out of the game and tells the other machines about it.
// NAME: sr::srPlayer::Remove
// gaia::MoverAI::vf7F: this->stimulus = new AIStimulus(this) (0x68 bytes, class operator new throws bad_alloc).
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
extern void* g_playerIdHeap;

namespace sr { struct srPlayer; }

namespace Adept {
struct PlayerIdentifier {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_playerIdHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_playerIdHeap); }
  PlayerIdentifier(sr::srPlayer* p);   // 0x948e80
  int d[0x60 / 4];
};
}

struct StateOfWorld {
  char pad_0[0x10d];
  bool active;
  bool IsActive() const { return active; }
  void QueueApply(Adept::PlayerIdentifier* id);   // 0x7249d0
};
extern StateOfWorld* g_stateOfWorld;

struct TestNode {
  void vf07();   // 0x46d8c0
};

namespace sr {
struct srPlayer : TestNode {
  char pad_0[0x218];
  bool field_218;
  void vf07();
};
}

// FUNCTION: 0077ca40
void sr::srPlayer::vf07()
{
  field_218 = true;
  StateOfWorld* w = g_stateOfWorld;
  if (w->IsActive()) {
    w->QueueApply(new Adept::PlayerIdentifier(this));
  }
  TestNode::vf07();
}
