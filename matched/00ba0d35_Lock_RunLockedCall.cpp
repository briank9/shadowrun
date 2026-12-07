// STATUS: MATCH
// FLAGS: /O1 /Gy
struct CRITICAL_SECTION_T;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_T* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_T* cs);
extern CRITICAL_SECTION_T DAT_01988688;
struct Timer { void GetTickSnapshot(int p); };
extern Timer* DAT_01988a8c;

// FUNCTION: 00ba0d35
void __stdcall Lock_RunLockedCall(int p) {
  EnterCriticalSection(&DAT_01988688);
  DAT_01988a8c->GetTickSnapshot(p);
  LeaveCriticalSection(&DAT_01988688);
}
