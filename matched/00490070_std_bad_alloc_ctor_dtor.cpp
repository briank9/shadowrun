// STATUS: MATCH
// DOES: [Data] Creates a stream in memory that grows when needed.
// NAME: IO::DynamicStream::DynamicStream
// IO::DynamicStream::DynamicStream(unsigned n): growable memory stream, initial capacity max(n, 0x80) bytes from the
// stream heap (throws bad_alloc); Stream base dtor (out of line) is EH state 0.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_streamHeap;                             // DAT_01268e30

namespace IO {
struct Stream {
  Stream(unsigned int n) {
    buf = 0;
    f14 = 0;
    size = n;
    cur = 0;
    f4 = 0;
    f8 = false;
  }
  virtual ~Stream();
  int f4;
  bool f8;
  char* buf;          // +0x0c
  char* cur;          // +0x10
  char* f14;          // +0x14
  unsigned int size;  // +0x18
};

struct DynamicStream : Stream {
  DynamicStream(unsigned int n);
  virtual ~DynamicStream();
  unsigned int cap;   // +0x1c
};

// FUNCTION: 00490070
DynamicStream::DynamicStream(unsigned int n) : Stream(n) {
  cap = n > 0x80 ? n : 0x80;
  char* p = (char*)Mem_AllocWithTlsHeap(cap, g_streamHeap);
  if (!p) throw std::bad_alloc();
  buf = p;
  f14 = p;
  cur = p;
  size = n;
}
}
