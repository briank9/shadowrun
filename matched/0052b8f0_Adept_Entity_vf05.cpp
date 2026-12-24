// STATUS: MATCH
// DOES: [Objects] Sets the marks of an object back to their loaded values and enters it in the world again.
// NAME: Adept::Entity::Restart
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
  int f08;
  int f0c;
  char buf[0x6608];
  ParamErrorBase();
  virtual ~ParamErrorBase() throw() {}
};
}

namespace Adept {
struct Entity {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3(Connect::ParamErrorBase& p);
  virtual void v4();
  virtual void vf05();
  char pad04[0x24];
  int flags;   // +0x28
  int id;      // +0x2c
  char pad30[0x38];
  Entity* self; // +0x68
  char pad6c[0xc];
  int state;   // +0x78
};

// FUNCTION: 0052b8f0
void Entity::vf05() {
  flags = id;
  state = -1;
  self = this;
  Connect::ParamErrorBase p;
  v3(p);
}
}
