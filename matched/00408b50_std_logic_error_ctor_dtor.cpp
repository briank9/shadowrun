// STATUS: MATCH
// DOES: [Core] Destructor of a C++ library exception with a text: destroys the text and the base part.
// std::logic_error::~logic_error: writes the logic_error vtable, destroys the std::string member at +0xc
// (imported dtor, called), then tail-jumps to the imported std::exception dtor.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct StdString {
  char pad_0[0x1c];
  __declspec(dllimport) ~StdString() throw();
};

struct StdException {
  void* vfptr;
  char pad_4[0x4];
  __declspec(dllimport) virtual ~StdException() throw();
};

struct LogicError : StdException {
  StdString msg;
  virtual ~LogicError();
};

// FUNCTION: 00408b50 ??1LogicError@@UAE@XZ
LogicError::~LogicError() {
}
