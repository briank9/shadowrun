// STATUS: MATCH
__declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CSWrap {
  char pad_0[0x20];
  int f20;
  int f24;
  int f28;
  int f2c;
  CSWrap* w_InitializeCriticalSection();
};

// FUNCTION: 00475a50
CSWrap* CSWrap::w_InitializeCriticalSection() {
  InitializeCriticalSection(this);
  f20 = 0;
  f24 = 0;
  f28 = 0;
  f2c = 0;
  return this;
}
