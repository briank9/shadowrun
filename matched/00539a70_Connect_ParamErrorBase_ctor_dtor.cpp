// STATUS: MATCH
// DOES: [UI] Returns the standard font, loading it the first time; makes it larger on screens that are smaller than it was drawn for.
// NAME: Elemental::ElementalConfig::GetDefaultFont
// Connect::ParamErrorBase::ctor_dtor (0x539a70): resolves the object handle at +0x60; when it is not loaded yet
// and the resource id at +0x28 is set, loads it (IO resource + ErrorLog locals), stores the handle and computes
// the scale factors at +0x14/+0x18 from the screen size. Returns the object.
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
struct IoResource {
  int pad0[14];
  IoResource(ResId* id, int a, int b);                    // 0x489c90
  ~IoResource();                                          // 0x489820
};

struct Obj {
  char pad[0x144];
  float f144;
  float f148;
  void Rescale(unsigned w, unsigned h);                   // 0x566950
};
struct ClassData;
extern ClassData* g_class;                                // 0x1279b38
Obj* __cdecl Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int n, ClassData* cd);  // 0x46dfc0

struct Screen { char pad[0x64]; unsigned w; unsigned h; };
struct Display { int f0; int f4; Screen* screen; };
extern Display* g_display;                                // 0x1279898

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                       // 0x11e8cf0
struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const {
    volatile HandleEntry* q = &g_handleTable[h & 0xffff];
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
  }
  void Assign(Obj* o);                                    // 0x47c770
};

namespace Connect {
struct ParamErrorBase {
  char pad[0x14];
  float sx;           // +0x14
  float sy;           // +0x18
  char pad1c[0x28 - 0x1c];
  ResId id;           // +0x28
  char pad30[0x60 - 0x30];
  Hnd hdl;            // +0x60
  Obj* ctor_dtor();
};

// FUNCTION: 00539a70
Obj* ParamErrorBase::ctor_dtor() {
  Obj* o = hdl.Get();
  if (o == 0 && id.v != 0) {
    IoResource res(&id, 1, 1);
    ErrorLog log;
    o = Serial_CreateObjectFromClass(&res, &log, 4, g_class);
    hdl.Assign(o);
    Screen* s = g_display->screen;
    unsigned w = s->w;
    if ((float)w < o->f148) {
      o->Rescale(w, s->h);
      sx = o->f148 / (float)s->w;
      sy = o->f144 / (float)s->h;
    } else {
      sx = 1.0f;
      sy = 1.0f;
    }
  }
  return o;
}
}
