// STATUS: MATCH
// DOES: [AI] Loads the command lists that characters have to obey in a mission script and adds them under their names.
// NAME: sr::srMissCineCoreAI::LoadObeyCommandLists
// Connect::ParamErrorBase::ctor_dtor (0x89e3e0): builds the "missionai\" path prefix, then loads every non-null id
// of the owner's id vector with an ErrorLog local (see 0051cab0), re-registers named objects with the map and
// pushes the object's +4 value onto the owner's vector at +0x370.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct WS {
  char* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  WS(const WS& o) { s = o.s; if (s != 0) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
  WS& operator=(const WS& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s != 0) InterlockedIncrement((long*)(s - 4));
    return *this;
  }
  char* Str() const { return s; }
  bool IsBlankWide() const;                    // 0x466dc0
  WS& operator=(const wchar_t* p);             // 0x467860
  WS& operator+=(const char* p);               // 0x4010fa
};
extern char g_sep[];                           // 0xf29dd8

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
};
struct IoResource {
  int pad[0xe];
  IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
  ~IoResource();                                          // 0x489820
};

struct Named {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual WS* Name();                                     // +0x20
};
struct Loaded : Named {
  int f4;
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x19596bc
extern unsigned __int64 g_nullId;                         // 0x1277b08
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);   // 0x46dfc0

struct ObjMap { void ReplaceRefField(Loaded* o, WS* path); };   // 0x4b8060
extern ObjMap* g_map;                                     // 0x1277b18

struct DVec { void PushBack(const int& v); };             // 0x89e370

namespace Connect {
struct ParamErrorBase : Named {
  char pad_4[0x36c];
  DVec vec;                     // +0x370
  char pad_374[0x10];
  unsigned __int64* idsBegin;   // +0x384
  unsigned __int64* idsEnd;     // +0x388
  void ctor_dtor();
};

// FUNCTION: 0089e3e0
void ParamErrorBase::ctor_dtor() {
  WS path;
  if (Name()->IsBlankWide()) {
    path = L"missionai\\";
  } else {
    path = *Name();
    path += g_sep;
  }
  for (unsigned __int64* it = idsBegin; it != idsEnd; ++it) {
    if (*it != g_nullId) {
      ErrorLog log;
      IoResource res(it, 1, 1);
      Loaded* obj = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
      if (g_map != 0 && !obj->Name()->IsBlankWide()) {
        WS full;
        full = path;
        full += obj->Name()->Str();
        g_map->ReplaceRefField(obj, &full);
      }
      vec.PushBack(obj ? obj->f4 : 0);
    }
  }
}
}
