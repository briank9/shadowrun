// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// Connect::ParamErrorBase::ctor_dtor (0052baf0)
extern "C" int __cdecl f_52adf0(int a, int b, int c, int d, void* err, int e, int f, int g);
extern "C" int __cdecl f_4811c0(const wchar_t* msg);
struct StrBuf {
  void* p;
  ~StrBuf();
};
struct ParamErrorBase {
  char pad0[0x4];
  StrBuf* m_arr;
  char pad1[0x4];
  int m_count;
  char pad2[0x6604];
  ParamErrorBase();
  virtual ~ParamErrorBase() {
    if (m_arr) delete[] m_arr;
  }
  void spew();
};
// FUNCTION: 0052baf0 ?load@Connect@@YAHHHHHHHH@Z
namespace Connect {
int load(int a, int b, int c, int d, int e, int f, int g) {
  ParamErrorBase err;
  int r = f_52adf0(a, b, c, d, &err, e, f, g);
  if (err.m_count > 0) {
    err.spew();
    if (f_4811c0(L"failed load, check spew log")) {
      __debugbreak();
    }
  }
  return r;
}
}
