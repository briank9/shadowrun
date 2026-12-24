// STATUS: MATCH
// DOES: [Loading] Finishes a loaded resource request: notes it in the log and tells the one who asked.
// NAME: ResourcePackage_FinishRequest
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

// NOTE: Tn (x ? x : x) is a no-code knob for the scratch register of the first load.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const char* p);                 // 0x467360
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct LogObj {
  char pad_0[9];
  bool f9;
  bool fa;
  bool fb;
  char pad_c[0x60];
  int f6c;
  int Min() const { return f6c; }
};

struct Stream;

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 || o->fa || o->fb) && level >= o->Min();
  }
  Stream* Begin(unsigned id);                   // 0x472250
  void WriteStr(Stream* s, WS* ps);             // 0x472220
  void End(Stream* s);                          // 0x4721c0
  __forceinline void PutR(WS& msg) {
    Stream* st = 0;
    if (Enabled()) {
      st = Begin(0x6b);
      if (st)
        WriteStr(st, &msg);
    }
    End(st);
  }
  __forceinline void Put(WS msg) {
    Stream* st = 0;
    if (Enabled()) {
      st = Begin(0x6b);
      if (st)
        WriteStr(st, &msg);
    }
    End(st);
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();

extern LogSlot* g_resLog;   // 0x126deb8

struct Res {
  char pad_0[0x18];
  int v;          // +0x18
  char pad_1c[0x36 - 0x1c];
  char name[1];   // +0x36
};
struct Ctx {
  char pad_0[0xc];
  int c;          // +0xc
  int d;          // +0x10
  char pad_14[0x2c - 0x14];
  Res* res;       // +0x2c
};
struct Inner {
  char pad_0[8];
  Ctx* ctx;
};
struct Arg {
  Inner* in;
  void Notify(int);    // 0x489150
};

struct Loader {
  void Load(Arg* a);
};

// FUNCTION: 00485450
void Loader::Load(Arg* a)
{
  Ctx* c = Tn(a->in)->ctx;
  Res* r = c->res;
  if (g_resLog == 0) {
    CritSect_EnterAddRef();
    static LogSlot s_slot(0, "resource");
    g_resLog = &s_slot;
    CritSection_ReleaseRef();
  }
  if (g_resLog->Enabled()) {
    WS s(r->name);
    g_resLog->PutR(s);
  }
  c->c = r->v;
  c->d = r->v;
  a->Notify(0);
}
