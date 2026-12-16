// STATUS: 8.1% (partial; header was wrongly MATCH)
// FUNCTION: 00987d40
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CritState {
  int a;
  unsigned char b;
  int c;
  double d;
  CritState* w_InitializeCriticalSection();
};

CritState* CritState::w_InitializeCriticalSection() {
  a = 0;
  b = 0;
  c = 0;
  d = 0.0;
  InitializeCriticalSection((void*)0x195aa80);
  return this;
}
