// STATUS: MATCH twin of 0053a000
// DOES: [Loading] Loads a resource by its id and checks it; does nothing when the id is empty.
// NAME: Resource_LoadChecked
// Connect::ParamErrorBase::ctor_dtor (0x72efc0): if the resource id is set, loads it with an error-log local
// (0x6618-byte ErrorLog, see 00526ae0) and runs the table check on the result when no errors were logged.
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

struct Obj {
  bool Table_HasEntryCheck(ErrorLog* a);                  // 0x55e970
};
Obj* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

// FUNCTION: 0072efc0
Obj* __cdecl Resource_LoadChecked(ResId id) {
  Obj* r = 0;
  if (id.v != 0) {
    ErrorLog log;
    r = Resource_LoadAndPublish(&id, &log);
    if (log.count <= 0) r->Table_HasEntryCheck(&log);
  }
  return r;
}
