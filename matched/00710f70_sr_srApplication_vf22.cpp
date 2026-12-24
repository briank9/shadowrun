// STATUS: MATCH
// DOES: [Game] Sets the difficulty for one of three kinds, or for all three, and loads the data of that level (one of six).
// NAME: sr::srApplication::SetDifficulty
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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
  virtual ~ErrorLog() throw() {}
};

struct Res { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
             virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
             unsigned handle; unsigned Handle() const { return handle; } };
Res* IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);   // 0x46e420
extern void* g_ctx;                                       // 0x1279648

struct ResId { int a, b; };
struct ResTable { char pad[0x28]; ResId ids[6]; };
extern ResTable* g_resTable;                              // 0x1279dc0

struct HandleEntry { Res* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
struct Hnd {
  unsigned h;
  __forceinline Res* Get() const {
    volatile HandleEntry* q = &g_handleTable[h & 0xffff];
    Res* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
  void Set(Res* l) { if (l) h = l->Handle(); else h = 0; }
};

struct Color { int v; Color* Set(int c); };              // 0x4e8df0

namespace sr {
struct srApplication {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21();
  virtual void Apply(unsigned v, Color* c);               // 0x88
  char pad[0xac - 4];
  unsigned modes[3];  // +0xac
  Hnd hdl[3];         // +0xb8
  void vf22(unsigned v, int* kind);
};

// FUNCTION: 00710f70
void srApplication::vf22(unsigned v, int* kind) {
  int idx = 2;
  if (*kind == 0) idx = 0;
  else if (*kind == 1) idx = 1;
  else if (*kind == 3) {
    Color c0; c0.Set(0); Apply(v, &c0);
    Color c1; c1.Set(1); Apply(v, &c1);
    Color c2; c2.Set(2); Apply(v, &c2);
    return;
  }
  Res* r = hdl[idx].Get();
  modes[idx] = v;
  if (r) r->v7();
  ErrorLog log;
  switch (modes[idx]) {
  case 0: r = IO_ConstructStreamAndCall(&g_resTable->ids[0], &log, 4, g_ctx); break;
  case 1: r = IO_ConstructStreamAndCall(&g_resTable->ids[1], &log, 4, g_ctx); break;
  case 2: r = IO_ConstructStreamAndCall(&g_resTable->ids[2], &log, 4, g_ctx); break;
  case 3: r = IO_ConstructStreamAndCall(&g_resTable->ids[3], &log, 4, g_ctx); break;
  case 4: r = IO_ConstructStreamAndCall(&g_resTable->ids[4], &log, 4, g_ctx); break;
  case 5: r = IO_ConstructStreamAndCall(&g_resTable->ids[5], &log, 4, g_ctx); break;
  }
  hdl[idx].Set(r);
}
}
