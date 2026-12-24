// STATUS: MATCH
// DOES: [AI] Creates the memory of the AI for facts (basic form).
// NAME: gaia::AI::CreateBlackboard
// gaia::Encounter::vf4C: this->part = new EncounterPart(this) (0x18 bytes, class operator new throws bad_alloc).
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

namespace gaia { struct Encounter; }

struct EncounterPart {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  EncounterPart(gaia::Encounter* owner);   // 0x5f8740
  int d[0x18 / 4];
};

namespace gaia {
struct Encounter {
  char pad_0[0x88];
  EncounterPart* part;   // +0x88
  void vf4C();
};
}

// FUNCTION: 005c6e40
void gaia::Encounter::vf4C()
{
  part = new EncounterPart(this);
}
