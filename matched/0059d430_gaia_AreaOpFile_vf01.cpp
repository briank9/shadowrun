// STATUS: MATCH
// DOES: [Loading] Loads a file with areas of a map.
// NAME: gaia::AreaOpFile::Load
// gaia::AreaOpFile::vf01 (Load): base load with the index from the global table, then for version <= 0 the
// 16-bit object count and each object created from the archive (error-log local), its handle pushed to +0xc.
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
int Stub_ReturnZero_004811c0(const wchar_t* msg);
extern unsigned int DAT_01279cb8;
extern int DAT_01279cbc;

struct ArrHolder {
  void* p;
  int cap;
  ArrHolder() { p = 0; cap = 0; }
  ~ArrHolder() {
    if (p) {
      char* base = (char*)p - 4;
      int cnt = *(int*)base;
      _eh_vector_destructor_iterator_(p, 4, cnt, StrBuf_Release);
      Mem_FreeOrRelease(base, g_mem_tag_0x11e86d8);
    }
  }
};

struct ErrorLog {
  ArrHolder arr;
  int count;
  char buf[0x6618 - 0x10];
  ErrorLog() { count = 0; Reset(); }
  void Reset();     // 0x48e5b0
  void Report();    // 0x48e5a0
  virtual ~ErrorLog() throw() {}
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);                // +0x18
};
struct Ctx {
  char pad_0[0xc];
  int count;            // +0x0c
};
struct TableFinder {
  int d;
  unsigned int FindIndexBinary(unsigned int* key, unsigned int tbl);   // 0x48dec0
};
inline unsigned int FindIdx(unsigned int* key, unsigned int tbl) {
  TableFinder tf;
  return tf.FindIndexBinary(key, tbl);
}
struct Loaded {
  int pad_0;
  unsigned handle;      // +0x4
};
Loaded* Serial_CreateObjectFromClass(Stream* s, ErrorLog* log, int n, int cls);   // 0x46dfc0

struct HRef {
  unsigned h;
};
struct HVec {
  void PushBack(const HRef& r);   // 0x58fe00
};

struct AreaOpBase {
  void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x46d8a0
};

namespace gaia {
struct AreaOpFile : AreaOpBase {
  char pad_0[0xc];
  HVec handles;         // +0xc
  void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 0059d430
void AreaOpFile::vf01(Stream* s, unsigned int* key, Ctx* c)
{
  AreaOpBase::vf01(s, FindIdx(key, DAT_01279cb8), c);
  if (c->count <= 0) {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; i++) {
      ErrorLog log;
      Loaded* o = Serial_CreateObjectFromClass(s, &log, 4, DAT_01279cbc);
      if (log.count > 0) {
        log.Report();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log")) __debugbreak();
      }
      HRef r;
      if (o != 0) r.h = o->handle; else r.h = 0;
      handles.PushBack(r);
    }
  }
}
}
