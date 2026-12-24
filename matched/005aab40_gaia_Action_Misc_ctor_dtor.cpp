// STATUS: MATCH
// DOES: [Game modes] Destroys the mission script action for the course of the match.
// NAME: gaia::Action_Misc::~Action_Misc
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Action {
  virtual ~Action() throw();
  char pad_4[0x54];
};

struct RcBuf {
  char* p;
  ~RcBuf() throw() {
    if (p != 0) {
      long r = InterlockedDecrement((long volatile*)(p - 4));
      if (r == 0) {
        Mem_FreeOrRelease(p - 4, DAT_011e86d8);
      }
    }
  }
};

struct Action_Misc : Action {
  int field_58;
  RcBuf buf_5c;
  virtual ~Action_Misc() throw();
};

// FUNCTION: 005aab40
Action_Misc::~Action_Misc() throw() {
  field_58 = 0;
}
