// STATUS: MATCH
// DOES: [Animation] Loads a recorded movement and starts it on a character.
// NAME: sr::Action_Recording::StartOn
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
extern void* g_io_19596f8;          // DAT_019596f8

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

struct Entry { int a, b; };
struct Result { char pad[0xc]; int vc; int v10; float f14; };
Result* IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);

struct Target {
  void Assign(void* src, float f, bool b);
};

template<class T> inline Result* Read(Entry* d, T& o) {
  return IO_ConstructStreamAndCall(d, &o, 4, g_io_19596f8);
}

// FUNCTION: 00831d10
void __stdcall Receive(Target* t, Entry e) {
  ParamErrorBase pe;
  Result* r = Read(&e, pe);
  if (r) t->Assign(&r->vc, r->f14, true);
}
}
