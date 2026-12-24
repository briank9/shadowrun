// STATUS: MATCH
// DOES: [Rendering] Creates the stand-in for the graphics device that draws nothing.
// NAME: PC::NullRasterizer::Create
// Factory: new PC::NullRasterizer(x) (0x88 bytes, class operator new throws bad_alloc); NullRasterizer ctor inline.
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace PC {
struct RasterizerPC9;
extern RasterizerPC9* g_rasterizerPC9;   // 0x193de70
extern RasterizerPC9* g_rasterizer;      // 0x127967c
extern unsigned long g_rasterizerThread; // 0x1279688

struct RasterizerPC9 {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  RasterizerPC9(int a, int b);   // 0x6782a0
  virtual ~RasterizerPC9();
  char pad_4[0x30];
  int s34, s38, s3c, s40, s44, s48, s4c, s50, s54, s58, s5c, s60, s64, s68;
  int pad_6c[7];
};

struct NullRasterizer : RasterizerPC9 {
  __forceinline NullRasterizer(int x) : RasterizerPC9(0, 0) {
    g_rasterizer = this;
    g_rasterizerPC9 = this;
    s34 = 0x40;
    s38 = 0x40;
    s3c = 0x16;
    s40 = 0;
    s44 = 0;
    s48 = 0;
    s4c = 1;
    s50 = x;
    s58 = 0;
    s5c = 0x4b;
    s68 = 1;
    s54 = 1;
    s64 = 0;
    g_rasterizerThread = GetCurrentThreadId();
  }
  virtual ~NullRasterizer();
};
}

// FUNCTION: 00407af0
PC::NullRasterizer* NullRasterizer_Create(int x)
{
  return new PC::NullRasterizer(x);
}
