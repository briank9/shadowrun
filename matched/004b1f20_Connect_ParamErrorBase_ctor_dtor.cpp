// STATUS: MATCH
// DOES: [Loading] Loads a resource ahead of time and returns whether that worked without errors.
// NAME: Resource_Preload
// Connect::ParamErrorBase::ctor_dtor (0x4b1f20): if the resource id is not the null id, loads it with an
// error-log local (0x6618-byte ErrorLog, see 0053a000) and returns true when no errors were logged.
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

struct ResId { unsigned __int64 v; };
extern ResId g_nullResId;

void* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

// FUNCTION: 004b1f20
bool __stdcall Resource_TryLoad(ResId* id, int unused) {
  if (id->v != g_nullResId.v) {
    ErrorLog log;
    Resource_LoadAndPublish(id, &log);
    if (log.count <= 0) return true;
    return false;
  }
  return true;
}
