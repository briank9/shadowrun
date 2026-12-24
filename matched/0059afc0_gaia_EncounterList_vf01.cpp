// STATUS: MATCH
// DOES: [Loading] Loads a list of encounters and hands each one to the AI of the world.
// NAME: gaia::EncounterList::Load
// gaia::EncounterList::vf01 (Load): base load with the index from the global table, then for version <= 0 the
// 16-bit object count and each object created from the archive (error-log local), its handle pushed to +0xc.
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
int Stub_ReturnZero_004811c0(const wchar_t* msg);
extern unsigned int DAT_01279c60;
extern int DAT_01279c64;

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
struct Reg {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s2a();
  virtual void s2b();
  virtual void s2c();
  virtual void s2d();
  virtual void s2e();
  virtual void s2f();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s3a();
  virtual void s3b();
  virtual void s3c();
  virtual void s3d();
  virtual void s3e();
  virtual void s3f();
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void s43();
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void s48();
  virtual void s49();
  virtual void s4a();
  virtual void s4b();
  virtual void s4c();
  virtual void s4d();
  virtual void s4e();
  virtual void OnLoaded(Loaded* o);   // +0x13c
};
extern Reg* DAT_01279d80;
struct HVec {
  void PushBack(const HRef& r);   // 0x59af50
};

struct EncBase {
  void vf01(Stream* s, unsigned int idx, Ctx* c);   // 0x46d8a0
};

namespace gaia {
struct EncounterList : EncBase {
  char pad_0[0xc];
  HVec handles;         // +0xc
  void vf01(Stream* s, unsigned int* key, Ctx* c);
};

// FUNCTION: 0059afc0
void EncounterList::vf01(Stream* s, unsigned int* key, Ctx* c)
{
  EncBase::vf01(s, FindIdx(key, DAT_01279c60), c);
  if (c->count <= 0) {
    int n = 0;
    s->Read(&n, 2);
    for (int i = 0; i < (unsigned short)n; i++) {
      ErrorLog log;
      Loaded* o = Serial_CreateObjectFromClass(s, &log, 4, DAT_01279c64);
      if (log.count > 0) {
        log.Report();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log")) __debugbreak();
      }
      DAT_01279d80->OnLoaded(o);
      HRef r;
      if (o != 0) r.h = o->handle; else r.h = 0;
      handles.PushBack(r);
    }
  }
}
}
