// STATUS: MATCH
// DOES: [Input] Loads one of the ready-made control layouts by its number.
// NAME: sr::ShellData::LoadControlLayout
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
extern void* g_io_1954194;          // DAT_01954194
int IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);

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
  int f8;
  int fc;
  char buf[0x6618 - 0x10];
  ParamErrorBase();
  virtual ~ParamErrorBase() throw() {}
};

struct Owner {
  char pad[0x400];
  struct Entry { int a, b; };
  Entry* entries;
  int Send(int idx);
};

template<class T> inline int Write(Owner::Entry* d, T& o) {
  return IO_ConstructStreamAndCall(d, &o, 4, g_io_1954194);
}

// FUNCTION: 00746620
int Owner::Send(int idx) {
  ParamErrorBase e;
  return Write(&entries[idx], e);
}
}
