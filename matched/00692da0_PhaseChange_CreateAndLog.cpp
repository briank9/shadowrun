// STATUS: 92.3% knobs (pin type/a, volatile c/vis params, J_ on Copy arg, fa and f6c reads); c-str/b-str in ebp/edi swapped, scratch rotation in printf args, alloc vcall and tail
// DOES: [Network] Creates the party PhaseChangeMessage from a phase, a sender address, a session name, a visibility and a flag, and writes the same values to the party log when that log is enabled.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || J_(o->fa) != 0 || o->fb != 0) && level >= J_(*(volatile int*)&o->f6c);
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;

struct A10 { short s[5]; };
struct A18 { short s[9]; };

struct Named {
  virtual void Build();
  char s[0x40];
  const char* Str() { if (s[0] == 0) Build(); return s; }
};

struct Addr : Named {
  A10 a;      // +0x44
  A18 b;      // +0x4e
};

struct Sub { void Copy(Named* s); };

struct Msg { };
struct D : Msg {
  char p0[0xd0];
  int type;              // +0xd0
  char p1[0x250 - 0xd4];
  int phase;             // +0x250
  int p254;
  bool flag;             // +0x258
  char p2[0x298 - 0x259];
  A10 a;                 // +0x298
  A18 b;                 // +0x2a2
  Sub sub;               // +0x2b4
  char p3[0x36c - 0x2b5];
  int idx;               // +0x36c
  bool e;                // +0x370
  char p4[7];
  D();
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); }
  static void operator delete(void*, Tag);
};

extern const char* g_phaseNames[];
extern const char* g_visNames[];

// FUNCTION: 00692da0
Msg* PhaseChange_CreateAndLog(int phase, Addr* b, Named* volatile c, int* volatile vis, bool e)
{
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "party");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) {
      const char* es = e ? "true" : "false";
      const char* vs = g_visNames[*vis];
      Log_PrintFormatted(p, "PhaseChangeMessage(%s, %s, %s, %s, %s)", g_phaseNames[phase], b->Str(), c->Str(), vs, es);
    }
  }
  D* d = new D;
  { int& q = d->type; q = 1; }
  d->phase = phase;
  d->flag = false;
  { A10& q = d->a; q = b->a; }
  d->b = b->b;
  d->sub.Copy(J_(c));
  d->idx = *vis;
  d->e = e;
  return d;
}
