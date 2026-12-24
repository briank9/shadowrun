// STATUS: MATCH twin of 0052b9d0
// DOES: [Objects] Creates an unfinished object from its settings at a given place and reports errors.
// NAME: Entity_CreateUnfinishedFromModelChecked
// Connect::ParamErrorBase::ctor_dtor (0x52baf0): builds a packet with an error-log local (0x6618-byte ErrorLog,
// see 0053a000) and breaks into the debugger when errors were logged.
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
  void Spew();                                            // 0x48e5a0
};

int __cdecl Debug_Assert(const wchar_t* msg);             // 0x4811c0
int __cdecl Packet_BuildAndSend(void* a, void* b, int c, int d, ErrorLog* log, int e, int f, void* g);  // 0x52adf0

// FUNCTION: 0052baf0
int __cdecl Packet_BuildChecked(void* a, void* b, int c, int d, int e, int f, void* g) {
  ErrorLog log;
  int r = Packet_BuildAndSend(a, b, c, d, &log, e, f, g);
  if (log.count > 0) {
    log.Spew();
    if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
  }
  return r;
}
