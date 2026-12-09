// STATUS: 98.5% only this(ebp)/InterlockedDecrement ptr(edi) register swap differs (ours edi/ebp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WS(const wchar_t* p) { Assign(p); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } }
};

struct Obj {
  int d[11];
  Obj();    // 0x586510
  ~Obj();   // 0x5865e0
  void Set(const WS& s);  // 0x585fa0
};

struct ObjVec {
  int al;
  Obj* first;
  Obj* last;
  Obj* end;
  ObjVec() : first(0), last(0), end(0) {}
  ~ObjVec();                     // 0x446970
  void push_back(const Obj& o);  // 0x5a7fd0
};

struct Coded { const wchar_t* Decode(); };  // 0x4ea990
struct Profile { char pad_0[0x384]; Coded name; };
struct Svc {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual Profile* GetProfile();
};
extern Svc* g_svc;            // 0x1277b7c
extern bool g_consoleOn;      // 0x1942c0c

WS __cdecl Text_ExpandTimeTokens(const WS& s, ObjVec& v, int flags);   // 0x588f90

struct Console;
void __cdecl Console_WriteLineW(void* c, const wchar_t* fmt, ...) throw();   // 0x6eecb0

struct Console {
  void Refresh(const WS* name);
  __forceinline void Print(const wchar_t* s) { Console_WriteLineW(this, L"%s", s); }
};

// FUNCTION: 006f4650
void Console::Refresh(const WS* name)
{
  if (!g_consoleOn) return;
  Profile* p = g_svc->GetProfile();
  ObjVec v;
  v.push_back(Obj());
  v.first->Set(WS(name->s));
  Print(Text_ExpandTimeTokens(WS(p->name.Decode()), v, 0).s);
}
