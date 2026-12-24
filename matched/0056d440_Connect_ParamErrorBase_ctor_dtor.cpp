// STATUS: MATCH
// DOES: [Loading] Loads a resource by the path of its file.
// NAME: Resource_LoadByPath
// Connect::ParamErrorBase::ctor_dtor (0x56d440): opens a resource by path; if it is valid, loads it with an
// error-log local (0x6618-byte ErrorLog, see 0053a000) and stores the result.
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

struct IoResource {
  int pad0[6];
  unsigned size;      // +0x18
  int pad1c;
  ResId id;           // +0x20
  int pad28;
  int handle;         // +0x2c
  int pad30[2];
  IoResource(const char* path, int a, int b);             // 0x489e20
  ~IoResource();                                          // 0x489820
};

struct Obj;
Obj* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

// FUNCTION: 0056d440
void __cdecl Resource_LoadByPath(const char* path, Obj** out) {
  IoResource res(path, 0, 1);
  if (res.handle != 0 && res.size > 0) {
    ErrorLog log;
    *out = Resource_LoadAndPublish(&res.id, &log);
  }
}
