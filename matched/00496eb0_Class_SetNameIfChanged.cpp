// STATUS: 98.8% only the owner double-deref temps differ (ecx,eax + lea edx vs eax,eax + lea eax); IPtr operator-> fixes that but rotates all later temps
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned int);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  bool operator==(const char* p) const { return strncmp(s, p, strnlen(s, 0x7fffffff)) == 0; }
  int Differs(const WS& o) const { if (!o.s) return 0; return strncmp(s, o.s, strnlen(s, 0x7fffffff)); }
  explicit WS(char* p) : s(p) { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct WStr { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WStr() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
void __cdecl String_AssignFromUtf8(WStr* out, const WS* s) throw();       // 0x469880
struct Def {
  char flag;
  char pad_1[0x23];
  WS name;
};
struct Inner { char pad_0[0x24]; WS name; };
struct Data { void DestroyRefFields(); };             // 0x478220
struct DefPtr { Def* p;
  void Reset(Def* d) {
    Def* o = p;
    if (o) { ((Data*)o)->DestroyRefFields(); Mem_FreeOrRelease(o, g_heap); }
    p = d;
    d->flag = 0;
  }
};
struct Class {
  Inner** owner;
  Inner* Owner() const { return *owner; }
  char pad_4[8];
  DefPtr def;
  void SetName(WStr* n) throw();                // 0x476bc0
  void SetNameIfChanged(Def* d);
};

// FUNCTION: 00496eb0
void Class::SetNameIfChanged(Def* d)
{
  WS a(d->name);
  WS b(Owner()->name);
  if (b.Differs(a) != 0)
  {
    WStr w;
    String_AssignFromUtf8(&w, &d->name);
    SetName(&w);
  }
  def.Reset(d);
}
