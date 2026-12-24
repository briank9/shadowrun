// STATUS: MATCH
// DOES: [Network] Destroys the own copy of the LIVE session.
// NAME: MirroredSession::~MirroredSession
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
};
struct Member50 {
  int d[4];
  ~Member50();
};
struct Obj {
  int pad_0[6];
  RefStr a;                                            // +0x18
  RefStr b;                                            // +0x1c
  int pad_20[12];
  Member50 c;                                          // +0x50
  ~Obj();
};

// FUNCTION: 006826f0
Obj::~Obj() {}
