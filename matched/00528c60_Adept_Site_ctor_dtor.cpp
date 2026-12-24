// STATUS: MATCH
// DOES: [Animation] Destroys an attachment point that carries a number.
// NAME: Adept::ScalarSite::~ScalarSite
// Adept::Site::ctor_dtor: destructor: empty virtual dtor; the ref-counted string member at +0x48 releases itself,
// then the out-of-line base destructor runs.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct RefBuf {
  int data;
  ~RefBuf() {
    if (data != 0) {
      if (InterlockedDecrement((long*)(data - 4)) == 0)
        Mem_FreeOrRelease((void*)(data - 4), g_heap);
    }
  }
};
struct Base {
  virtual ~Base();
  int pad_4[0x44 / 4];
};
struct Site : Base {
  virtual ~Site() throw() {}
  RefBuf m_name;                                       // +0x48
};

// FUNCTION: 00528c60 ??1Site@@UAE@XZ
void f(Site* s) { s->Site::~Site(); }
