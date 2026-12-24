// STATUS: MATCH
// DOES: [AI] Loads a load-out preference (which weapons, magic and behaviours an AI likes) by its resource id.
// NAME: LoadOutPref_Load
// Connect::ParamErrorBase::ctor_dtor (0x777c60): loads an object from a resource id with an error-log local
// (ErrorLog, see 005d75d0); on success stores the id in the object, otherwise dumps the log and returns 0.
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
  void Dump();                                            // 0x48e5a0
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1959de4
struct Loaded {
  char pad[0x10];
  unsigned __int64 id;   // 0x10
};
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

extern unsigned __int64 g_nullId;                         // 0x1277b08

// FUNCTION: 00777c60
Loaded* __stdcall Resource_LoadWithId(unsigned __int64* id) {
  if (*id == g_nullId) return 0;
  ErrorLog log;
  IoResource res(id, 1, 1);
  Loaded* obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
  if (log.count <= 0) {
    obj->id = *id;
  } else {
    log.Dump();
    obj = 0;
  }
  return obj;
}
