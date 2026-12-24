// STATUS: MATCH
// DOES: [Loading] Loads the trigger lists of a mission or cut scene and takes over their triggers.
// NAME: gaia::MissCineCoreAI::LoadTriggerLists
// Connect::ParamErrorBase::ctor_dtor (0x5b9390): drains the owner's queue, then for each non-null 64-bit id loads the
// object with an ErrorLog local, rebuilds it from the owner's cache and notifies every cached entry.
void __stdcall _eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
void StrBuf_Release(void* p) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
int Stub_ReturnZero_004811c0(const wchar_t* msg);
extern void* g_classInfo;           // DAT_01279d70
extern unsigned __int64 g_nullId;   // 0x1277b08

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

struct Cache;
struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
  virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void Notify(void* owner);   // +0xdc
};
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Loaded {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Finish();               // +0x1c
  void RebuildFromIterator(void* c);   // 0x5b6890
};
Loaded* IO_ConstructStreamAndCall(unsigned __int64* id, ErrorLog* log, int n, void* ctx);   // 0x46e420

struct Queue {
  void DrainAndRelease();   // 0x481030
};

namespace Connect {
struct ParamErrorBase {
  char pad_0[0xcc];
  Queue cache;                  // +0xcc
  char pad_cd[0x17c - 0xcd];
  unsigned __int64* idsBegin;   // +0x17c
  unsigned __int64* idsEnd;     // +0x180
  void ctor_dtor();
};

// FUNCTION: 005b9390
void ParamErrorBase::ctor_dtor() {
  cache.DrainAndRelease();
  for (unsigned __int64* it = idsBegin; it != idsEnd; ++it) {
    if (*it != g_nullId) {
      ErrorLog log;
      Loaded* o = IO_ConstructStreamAndCall(it, &log, 4, g_classInfo);
      if (log.count > 0) {
        log.Report();
        if (Stub_ReturnZero_004811c0(L"failed load or save, check spew log")) __debugbreak();
      }
      o->RebuildFromIterator(&cache);
      o->Finish();
      CacheIter ci((Cache*)&cache);
      ci.Reset();
      for (Entry* e = ci.Next(); e != 0; e = ci.Next()) {
        ci.Release();
        e->Notify(this);
      }
    }
  }
}
}
