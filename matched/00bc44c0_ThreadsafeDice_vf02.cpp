// STATUS: MATCH
// FLAGS: /O2 /Gy
struct CritSec { char pad_0[0x18]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec*);
struct ThreadsafeDice {
  char pad_0[0x5d4];
  CritSec cs;   // +0x5d4
  int Roll();
  int vf02();
};
// FUNCTION: 00bc44c0
int ThreadsafeDice::vf02()
{
  EnterCriticalSection(&cs);
  int r = Roll();
  LeaveCriticalSection(&cs);
  return r;
}
