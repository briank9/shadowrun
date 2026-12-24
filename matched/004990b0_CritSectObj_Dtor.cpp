// STATUS: MATCH
// DOES: [Loading] Removes the object that keeps the data of a package in memory.
// NAME: MappedFile::~MappedFile
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};
struct CritSect {
  _CRITICAL_SECTION cs;
  ~CritSect() { DeleteCriticalSection(&cs); }
};
struct Buf {
  void* p; int n;
  ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Buf2 {
  void* p; int n;
  ~Buf2() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct CritSectObj {
  int pad0[4];
  Buf a;        // 0x10
  Buf2 b;       // 0x18
  WS name;      // 0x20
  int pad24[2];
  CritSect cs;  // 0x2c
  void Destroy();
  ~CritSectObj();
};

// FUNCTION: 004990b0
CritSectObj::~CritSectObj() {
  ScopedLock lock(&cs.cs);
  Destroy();
}
