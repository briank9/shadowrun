// STATUS: MATCH
// DOES: [Game modes] Loads the rules of a game type from the game data after the old ones were told to stop, then applies its settings.
// NAME: sr::srApplication::LoadGameType
// sr::srApplication::vf26: with an error-log local, pings the global manager (vf 0x1c); if the resource id is not
// the null id, opens it as a stream, creates the object of the global class from it, then runs the post-load setup.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};

struct ClassInfo;
extern ClassInfo* DAT_01279058;
int __cdecl Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int flags, ClassInfo* c);   // 0x46dfc0
void __cdecl Global_SetFlag6407();                        // 0x711bd0

struct Mgr {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Ping();                                    // 0x1c
};
extern Mgr* DAT_0127905c;
extern unsigned __int64 DAT_01277b08;

struct srApplication {
  void Cfg_ComputeLimitAndApply();                        // 0x786fc0
  void vf26(unsigned __int64* id);
};

// FUNCTION: 00710e30
void srApplication::vf26(unsigned __int64* id) {
  ErrorLog log;
  if (DAT_0127905c != 0) DAT_0127905c->Ping();
  if (*id != DAT_01277b08) {
    IoResource res(id, 1, 1);
    Serial_CreateObjectFromClass(&res, &log, 4, DAT_01279058);
    Global_SetFlag6407();
    Cfg_ComputeLimitAndApply();
  }
}
