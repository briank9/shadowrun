// STATUS: MATCH
// DOES: [Loading] Loads the script of a cut scene.
// NAME: gaia::gaiaCinema::LoadScript
// Connect::ParamErrorBase::ctor_dtor (0x58bc20): if the object's 64-bit id is set, loads it with an ErrorLog
// local (see 005d75d0) and stores the loaded object's +4 / links it back.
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
extern ClassInfo* g_classInfo;                            // 0x1279d78
extern unsigned __int64 g_nullId;                         // 0x1277b08
struct Loaded {
  int f0;
  int f4;
  char pad[0x180];
  int f188;
};
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct Owner {
  int f0;
  int f4;
  char pad[0x28];
  unsigned __int64 id;   // 0x30
  int f38;
  void Load();
};

// FUNCTION: 0058bc20
void Owner::Load() {
  if (id != g_nullId) {
    ErrorLog log;
    IoResource res(&id, 1, 1);
    Loaded* obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
    if (obj != 0)
      f38 = obj->f4;
    else
      f38 = 0;
    obj->f188 = f4;
  }
}
