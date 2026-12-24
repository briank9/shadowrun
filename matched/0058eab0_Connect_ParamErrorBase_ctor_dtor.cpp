// STATUS: MATCH
// DOES: [Loading] Loads the trigger lists of a mission.
// NAME: gaia::gaiaMission::LoadTriggers
// Connect::ParamErrorBase::ctor_dtor (0x58eab0): drains the cache at +0x90, then for every non-null id in the id
// list at +0xb4 loads the object with an error-log local, syncs it, calls vf 0x1c and lets every cache entry
// see this (vf 0xdc). Ends with Mission_ScanFolderEntries.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  MsgArray() : p(0), cap(0) {}
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog() : count(0) { Reset(); }
  virtual ~ErrorLog() {}
  void Reset();                                           // 0x48e5b0
  void Dump();                                            // 0x48e5a0
};
int Assert_Fail(const wchar_t* msg);                      // 0x4811c0

struct Cache {
  void Drain();                                           // 0x481030
};
struct Entry;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1279d70
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Init();                                    // 0x1c
  void Sync(Cache* c);                                    // 0x5b6890
};
Obj* IO_ConstructStreamAndCall(unsigned __int64* id, ErrorLog* log, int b, ClassInfo* c);
extern unsigned __int64 g_nullId;                         // 0x1277b08

namespace Connect {
struct ParamErrorBase;
}
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Entry {
  V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) V4(a8) V4(a9) V4(b0) V4(b1) V4(b2)
  virtual void s34(); virtual void s35(); virtual void s36();
  virtual void See(Connect::ParamErrorBase* o);           // 0xdc
};

namespace Connect {
struct ParamErrorBase {
  char pad[0x90];
  Cache cache;                                            // 0x90
  char pad2[0xb4 - 0x91];
  unsigned __int64* idsBegin;                             // 0xb4
  unsigned __int64* idsEnd;                               // 0xb8
  void ctor_dtor();
  void ScanFolderEntries();                               // 0x58e6b0
};

// FUNCTION: 0058eab0
void ParamErrorBase::ctor_dtor() {
  cache.Drain();
  for (unsigned __int64* p = idsBegin; p != idsEnd; ++p) {
    if (*p != g_nullId) {
      ErrorLog log;
      Obj* o = IO_ConstructStreamAndCall(p, &log, 4, g_classInfo);
      if (log.count > 0) {
        log.Dump();
        if (Assert_Fail(L"failed load or save, check spew log"))
          __debugbreak();
      }
      o->Sync(&cache);
      o->Init();
      __declspec(align(8)) CacheIter it(&cache);
      it.Reset();
      for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->See(this);
      }
    }
  }
  ScanFolderEntries();
}
}
