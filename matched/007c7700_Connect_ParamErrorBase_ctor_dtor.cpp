// STATUS: MATCH
// DOES: [Camera] Loads the camera manager of the player from the game data.
// NAME: sr::humanPlayer::LoadCameraManager
#include <intrin.h>
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
extern void* g_io_195a0f8;          // DAT_0195a0f8
int Stub_ReturnZero_004811c0(const wchar_t* msg);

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
  void Report();
  virtual ~ParamErrorBase() throw() {}
};

struct Owner;
struct Result {
  int f0;
  int f4;
  void Apply(Owner* o);
};
Result* IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);

struct Src {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual char* Get();
};
extern Src* g_src_1277b7c;

template<class T> inline Result* Read(void* d, T& o) {
  return IO_ConstructStreamAndCall(d, &o, 4, g_io_195a0f8);
}

struct Owner {
  char pad[0x2e4];
  int f2e4;
  void Load();
};

// FUNCTION: 007c7700
void Owner::Load() {
  char* base = g_src_1277b7c->Get();
  ParamErrorBase pe;
  Result* r = Read(base + 0x398, pe);
  if (r) f2e4 = r->f4; else f2e4 = 0;
  if (pe.fc > 0) {
    pe.Report();
    if (Stub_ReturnZero_004811c0(L"failed load or save, check spew log")) __debugbreak();
  }
  r->Apply(this);
}
}
