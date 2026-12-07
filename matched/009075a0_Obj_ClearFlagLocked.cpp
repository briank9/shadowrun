// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct FlagObj {
  char pad_0[0xd0];
  int** pp_d0;
  int pad_d4;
  char cs_d8[0x18];
  void ClearFlagLocked();
};

// FUNCTION: 009075a0
void FlagObj::ClearFlagLocked() {
  EnterCriticalSection(&cs_d8);
  if (**pp_d0 == 1) {
    **pp_d0 = 0;
  }
  LeaveCriticalSection(&cs_d8);
}
