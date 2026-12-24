// STATUS: MATCH
// DOES: [Loading] Loads the groups of characters (encounters) of a mission.
// NAME: gaia::gaiaMission::LoadEncounters
// Connect::ParamErrorBase::ctor_dtor (0x58e2a0): for every resource id in the owner's id list that is not the
// null id, loads the object with an error-log local (ErrorLog, see 00526ae0), syncs it and calls its vf 0x1c.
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
  MsgArray() : p(0), cap(0) {}
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog() : count(0) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();                                           // 0x48e5b0
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1279c60
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Init();                                    // 0x1c
  void Sync();                                            // 0x59ab10
};
Obj* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);
extern unsigned __int64 g_nullId;                         // 0x1277b08

namespace Connect {
struct ParamErrorBase {
  char pad[0x158];
  unsigned __int64* idsBegin;                             // 0x158
  unsigned __int64* idsEnd;                               // 0x15c
  void ctor_dtor();
};

// FUNCTION: 0058e2a0
void ParamErrorBase::ctor_dtor() {
  for (unsigned __int64* p = idsBegin; p != idsEnd; ++p) {
    if (*p != g_nullId) {
      ErrorLog log;
      IoResource res(p, 1, 1);
      Obj* o = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
      o->Sync();
      o->Init();
    }
  }
}
}
