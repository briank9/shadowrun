// STATUS: MATCH
// DOES: [Audio] Stores a switch of the positioning settings (setting number 22), under the lock of the 3D settings.
// NAME: Wwise::Positioning_SetFlagParam22
// Wwise::Locked_SetByteField: set the byte at +0xd under the global critical section; AK_Success.
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
extern CRITICAL_SECTION_ g_lock;                       // DAT_0195af58
struct Obj { char pad_0[0xd]; char m_c; int Set(char v); };

// FUNCTION: 009c66f0
int Obj::Set(char v) {
  EnterCriticalSection(&g_lock);
  m_c = v;
  LeaveCriticalSection(&g_lock);
  return 1;
}
