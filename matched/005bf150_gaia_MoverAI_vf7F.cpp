// STATUS: MATCH
// DOES: [AI] Creates the object through which the AI notices things around it (basic form).
// NAME: gaia::MoverAI::CreateStimulus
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
extern void* DAT_011e86d8;

namespace gaia { struct MoverAI; }

struct AIStimulus {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  AIStimulus(gaia::MoverAI* owner);   // 0x5f70c0
  int d[0x68 / 4];
};

namespace gaia {
struct MoverAI {
  char pad_0[0x180];
  AIStimulus* stimulus;   // +0x180
  void vf7F();
};
}

// FUNCTION: 005bf150
void gaia::MoverAI::vf7F()
{
  stimulus = new AIStimulus(this);
}
