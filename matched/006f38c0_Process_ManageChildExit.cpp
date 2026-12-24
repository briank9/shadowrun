// STATUS: MATCH
// DOES: [Network] Dedicated server: once its entry in the server list is made, prints this in the server console and goes on to wait for players or to the match.
// NAME: sr::DSManager::FinishAdvertising
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void* h, unsigned code);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                               // 0x11e86d8
int __stdcall Ordinal_1082(void* p) throw();

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS* Assign(const wchar_t* p);              // 0x467320
  WS(const wchar_t* p) { Assign(p); }
  __declspec(noalias) WS& operator=(const WS& o) throw();        // 0x4012a8
  long* Rc() const { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct WSa {
  wchar_t* s;
  WSa* Assign(const wchar_t* p);             // 0x467320
  WSa(const wchar_t* p) { Assign(p); }
  ~WSa() { if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};
struct WSo {
  wchar_t* s;
  WSo* Assign(const wchar_t* p);             // 0x467320
  WSo(const wchar_t* p) { Assign(p); }
  ~WSo();                                    // 0x40114f
};

struct Line {
  int d[11];
  Line();                                    // 0x586510
  ~Line();                                   // 0x5865e0
  void Set(const WS& w);                     // 0x585fa0
  void Set(const WSo& w);                    // 0x585fa0
};
struct LineVec {
  char al;
  Line* first; Line* last; Line* end;
  LineVec() : first(0), last(0), end(0) {}
  ~LineVec();                                // 0x446970
  void push_back(const Line& l);             // 0x5a7fd0
  Line& operator[](int i) { return first[i]; }
};
WS Text_ExpandTimeTokens(const WS& fmt, LineVec& lines, int flags);   // 0x588f90
void Console_WriteLineW(void* con, const wchar_t* fmt, ...) throw();  // 0x6eecb0

struct SyncInner {
  char cs[0x18];
  long refcount;
  void Lock() { EnterCriticalSection(cs); InterlockedIncrement(&refcount); }
  void Unlock() { InterlockedDecrement(&refcount); LeaveCriticalSection(cs); }
};
struct SyncLock {
  SyncInner* s;
  SyncLock(SyncInner* p) { s = p; p->Lock(); }
  ~SyncLock() { s->Unlock(); }
};

struct Profile {
  char pad_0[0x390];
  char f390[4];
  wchar_t* Decode();                         // 0x4ea990 (thiscall on +0x390)
};
struct ProfileField { wchar_t* Decode(); };
struct Session {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual char* GetProfile();                // 0x90
  char pad_4[0x124 - 4];
  int mode;          // +0x124
  char b128;         // +0x128
  char b129;         // +0x129
  char pad_12a[2];
  wchar_t* name;     // +0x12c
};
extern Session* g_session;   // 0x1277b7c
static int g_1942c10;
extern const wchar_t g_fmt[];

struct Proc {
  char pad_0[0x18];
  SyncInner inner;        // +0x18
  char pad_34[0x2e8 - 0x34];
  int ov[0xe];            // +0x2e8
  int f320;               // +0x320
  int f324;               // +0x324
  char f328;              // +0x328
  char f329;              // +0x329
  char pad_32a[0x338 - 0x32a];
  wchar_t* f338;          // +0x338
  char pad_33c[4];
  double f340;            // +0x340
  double f348;            // +0x348
  double f350;            // +0x350
  char pad_358[0x368 - 0x358];
  char f368;              // +0x368
  char pad_369[3];
  char f36c;              // +0x36c
  void ManageChildExit();
};

// FUNCTION: 006f38c0
void Proc::ManageChildExit()
{
  SyncLock lock(&inner);
  Session* ses = g_session;
  char* prof = ses->GetProfile();
  int* ovp = ov;
  if (*(volatile int*)ovp != 0x3e5) {
    f328 = 1;
    f329 = 1;
    if (f36c) {
      WSa a(ses->name);
      WS b;
      LineVec lines;
      lines.push_back(Line());
      if (ses->b128 || ses->b129)
        lines[0].Set(WS(a.s));
      else
        lines[0].Set(WSo(f338));
      b = Text_ExpandTimeTokens(WS(((ProfileField*)(prof + 0x390))->Decode()), lines, 0);
      Console_WriteLineW(this, g_fmt, b.s);
      f36c = 0;
    }
    if (f368) { f340 = f348; f320 = 7; }
    else { f340 = f348; f320 = 9; }
    f324 = 2;
    f350 = f348;
    g_1942c10 = 0;
    if (g_session->mode == 2)
      TerminateProcess(GetCurrentProcess(), 0);
  }
  Ordinal_1082(ovp);
}
