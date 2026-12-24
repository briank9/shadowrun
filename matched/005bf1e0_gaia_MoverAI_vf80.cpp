// STATUS: MATCH
// DOES: [AI] Creates the object for the mood of the AI (basic form).
// NAME: gaia::MoverAI::CreateEmotion
// gaia::MoverAI::vf80: this->emotion = new AIEmotion(this) (0x2c bytes, class operator new throws bad_alloc).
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

namespace gaia { struct MoverAI; }

struct AIEmotion {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  AIEmotion(gaia::MoverAI* owner);   // 0x5f7820
  int d[0x2c / 4];
};

namespace gaia {
struct MoverAI {
  char pad_0[0x184];
  AIEmotion* emotion;   // +0x184
  void vf80();
};
}

// FUNCTION: 005bf1e0
void gaia::MoverAI::vf80()
{
  emotion = new AIEmotion(this);
}
