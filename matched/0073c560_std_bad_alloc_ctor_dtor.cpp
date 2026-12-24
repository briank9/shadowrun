// STATUS: MATCH
// DOES: [Menus] Creates a menu command that carries its own copy of a block of data, such as a page of settings.
// NAME: sr::XUISingleVoidPointerCommand::XUISingleVoidPointerCommand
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

extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned n);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* DAT_011e86d8;

namespace IO {
struct StreamData { int mode; int flags; StreamData() { flags = 4; } };
struct Stream : StreamData {
    Stream(int m, int f) { mode = m; flags = f; }
    virtual ~Stream() {}
};
struct DynamicStream : Stream {
    void* buf;
    DynamicStream(int m, const void* src, unsigned n, int f);
    virtual ~DynamicStream();
};

// FUNCTION: 0073c560
DynamicStream::DynamicStream(int m, const void* src, unsigned n, int f) : Stream(m, f)
{
    void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    buf = p;
    memcpy(buf, src, n);
}
}
