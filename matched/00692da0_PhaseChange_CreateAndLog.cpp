// STATUS: MATCH
// DOES: [Network] Creates the party PhaseChangeMessage from a phase, a sender address, a session name, a visibility and a flag, and writes the same values to the party log when that log is enabled.
struct LogObj {
  char pad_0[9];
  char f9, fa, fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj; if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; } return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
inline IAlloc* Al() { return g_alloc; }

struct A10 { short s[5]; };
struct A18 { short s[9]; };

struct Named {
  virtual void Build();
  char s[0x40];
  const char* Str5() { if (s[0]) return s; else { Build(); return s; } }
  const char* Str() { if (s[0] == 0) Build(); return s; }
};

struct Addr : Named {
  A10 a;      // +0x44
  A18 b;      // +0x4e
};

struct Sub { void Copy(Named* s); };

struct Msg { };
struct PhaseChangeMsg : Msg {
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
  PhaseChangeMsg();
  void SetTail(int i, bool f) { idx = i; e = f; }
  static void* operator new(unsigned sz) { return Al()->Alloc(sz, Tag(0x38)); }
  static void operator delete(void*, Tag);
};

extern const char* g_phaseNames[];
extern const char* g_visNames[];
inline const char* PhaseName(int i) { return g_phaseNames[i]; }
inline const char* BoolName(const bool& b) { return b ? "true" : "false"; }
inline const char* VisName(int i) { return g_visNames[i]; }

// FUNCTION: 00692da0
Msg* PhaseChange_CreateAndLog(int phase, Addr* b, Named* c, int* vis, bool e)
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
      Log_PrintFormatted(p, "PhaseChangeMessage(%s, %s, %s, %s, %s)", PhaseName(phase), b->Str(), c->Str5(), VisName(*vis), BoolName(e));
    }
  }
  PhaseChangeMsg* d0 = new PhaseChangeMsg; PhaseChangeMsg*& d = d0;
  d->type = 1; d->phase = phase; d->flag = false;
  d->a = b->a; d->b = b->b;
  d->sub.Copy(c); d->SetTail(*vis, e);
  return d;
}
