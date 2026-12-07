// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern char vt_Dice[];
extern char vt_ThreadsafeDice[];
struct Dice {
  void* vptr;
  char pad_0[0x5d4 - 4];
  void vf01(int x);
  Dice* ctor_dtor();
};

// FUNCTION: 00bc4510
Dice* Dice::ctor_dtor() {
  vptr = vt_Dice;
  vf01(1);
  vptr = vt_ThreadsafeDice;
  InitializeCriticalSection((void*)((char*)this + 0x5d4));
  return this;
}
