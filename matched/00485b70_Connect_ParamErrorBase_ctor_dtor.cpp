// STATUS: MATCH
// DOES: [Debug] Removes an error report about wrong parameters.
// NAME: Connect::ParamErrorBase::~ParamErrorBase
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8

namespace Connect {
struct ArrHolder {
  void* p;
  ~ArrHolder() {
    if (p) {
      char* base = (char*)p - 4;
      int cnt = *(int*)base;
      _eh_vector_destructor_iterator_(p, 4, cnt, StrBuf_Release);
      Mem_FreeOrRelease(base, g_mem_tag_0x11e86d8);
    }
  }
};

struct ParamErrorBase {
  ArrHolder arr;
  virtual ~ParamErrorBase() throw();
};

// FUNCTION: 00485b70 ??1ParamErrorBase@Connect@@UAE@XZ
ParamErrorBase::~ParamErrorBase() throw() {}
}
