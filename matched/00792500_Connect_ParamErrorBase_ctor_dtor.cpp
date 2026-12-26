// STATUS: MATCH
// DOES: [HUD] Loads the textures of a HUD entry that belong to the present language and keeps a counted handle to each of them.
// NAME: HudTextures::LoadForLanguage
// push_back 0x792380 defined in-file as __declspec(noinline) with a body that only reads the Handle: cl mod/ref keeps h in esi across the call (no LTCG needed)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct ResId { unsigned __int64 v; };

struct Obj {
  int f0;
  unsigned h;       // +4
  int f8;
  long rc;          // +0xc
  void Destroy();   // 0x46d8c0
};
void* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = J_(h); e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  const unsigned h;
  Handle(Obj* o) : h(o ? o->h : 0) {
    if (o) InterlockedIncrement(&o->rc);
  }
  ~Handle() { Obj* o = Resolve(&g_HandleTable[h & 0xffff], h); if (o) { long r = InterlockedDecrement(&o->rc); if (r == 0) o->Destroy(); } }
};

struct HandleVec;
void PushRaw(HandleVec* v, unsigned h);
struct HandleVec {
  int al;
  Handle* first;
  Handle* last;
  Handle* end;
  void reserve(unsigned n);              // 0x791740
  __declspec(noinline) void push_back(const Handle& v) { PushRaw(this, v.h); }  // 0x792380
};

struct ResVec {
  int al;
  ResId* first;
  ResId* last;
  ResId* end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  ResId& operator[](int i) { return first[i]; }
};

extern unsigned char g_slot;   // 0x1268cf8

namespace Connect {
struct ParamErrorBase {
  char pad_0[0x84];
  HandleVec handles;     // +0x84
  char pad_94[4];
  ResVec* tables;        // +0x98
  ResVec& Cur() { return tables[g_slot]; }
  void LoadAll();
};
}

// FUNCTION: 00792500
void Connect::ParamErrorBase::LoadAll()
{
  int n = Cur().size();
  ErrorLog log;
  handles.reserve(n);
  for (int i = 0; i < n; i++) {
    Obj* o = (Obj*)Resource_LoadAndPublish(&Cur()[i], &log);
    const Handle h(o);
    handles.push_back(h);
  }
}
