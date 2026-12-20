// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
struct CRITICAL_SECTION { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION*);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Derived {
  virtual void v0();
  int f4, f8, fc;
  CRITICAL_SECTION cs;
  Derived();
};
// FUNCTION: 0099a1c0
Derived::Derived() {
  f4 = 0;
  _ReadWriteBarrier();
  f8 = 0;
  fc = 0;
  InitializeCriticalSection(&cs);
}
