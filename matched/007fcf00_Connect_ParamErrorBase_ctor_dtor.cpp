// STATUS: MATCH
// DOES: [Effects] Loads the camera path that belongs to an effect.
// NAME: sr::srEvent::LoadCameraPath
// Connect::ParamErrorBase::ctor_dtor (0x7fcf00): loads an object from the source's resource id with an error-log
// local (ErrorLog, see 0053a000) and stores it plus a flag byte.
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
extern ClassInfo* g_classInfo;                            // 0x1959e08
void* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct Src {
  char pad[0xe8];
  unsigned __int64 id;   // 0xe8
  char pad2[0xc];
  char flag;             // 0xfc
};
struct Target {
  char pad[0x288];
  void* obj;             // 0x288
  char pad2[0x14];
  char flag;             // 0x2a0
  void Load(Src* s);
};

// FUNCTION: 007fcf00
void Target::Load(Src* s) {
  ErrorLog log;
  IoResource res(&s->id, 1, 1);
  obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
  flag = s->flag;
}
