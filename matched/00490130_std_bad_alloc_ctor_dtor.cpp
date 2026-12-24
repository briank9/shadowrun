// STATUS: MATCH
// DOES: [Data] Creates a copy of a stream in memory with its content.
// NAME: IO::DynamicStream::DynamicStream_Copy
// IO::DynamicStream copy constructor: Stream base copy (size), allocate cap bytes from the global heap
// (throws bad_alloc), copy the data and keep the read/write position.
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

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;                                   // DAT_011e86d8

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
  DynamicStream(const DynamicStream& o);
  virtual ~DynamicStream();
  unsigned int cap;   // +0x1c
};

// FUNCTION: 00490130
DynamicStream::DynamicStream(const DynamicStream& o) : Stream(o.size) {
  cap = o.cap;
  char* p = (char*)Mem_AllocWithTlsHeap(cap, g_heap);
  if (!p) throw std::bad_alloc();
  buf = p;
  f14 = p;
  size = o.size;
  memcpy_s(p, cap, o.buf, size);
  cur = o.cur - o.buf + buf;
}
}
