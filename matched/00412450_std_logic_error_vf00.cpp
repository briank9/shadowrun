// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Destroys a "logic_error" object and, when asked, frees its memory.
// NAME: std::logic_error::DeletingDestructor
extern char LogicError_vftable[];
extern int g_logicErrorTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct StdString {
  char pad_0[0x1c];
  __declspec(dllimport) ~StdString() throw();
};

struct StdException {
  char pad_4[8];
  __declspec(dllimport) virtual ~StdException() throw();
};

struct LogicError : StdException {
  StdString msg;
  virtual LogicError* vf00(unsigned char flags);
};

// FUNCTION: 00412450
LogicError* LogicError::vf00(unsigned char flags) {
  *(void**)this = (void*)LogicError_vftable;
  msg.~StdString();
  this->StdException::~StdException();
  if (flags & 1) Mem_FreeOrRelease(this, g_logicErrorTag);
  return this;
}
