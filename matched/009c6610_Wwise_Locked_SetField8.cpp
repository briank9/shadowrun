// STATUS: MATCH
// DOES: [Audio] Stores the value at offset 8 of the positioning settings, under the lock of the 3D settings.
// NAME: Wwise::Positioning_SetField08
// Wwise::Locked_SetField8: under the global critical section store the value at +8; AK_Success.
struct CRITICAL_SECTION_ { int v[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
extern CRITICAL_SECTION_ g_akLock;                     // DAT_0195af58

struct Obj {
  int pad_0[2];
  int m_value;                                         // +0x08
  int SetValue(int v);
};

// FUNCTION: 009c6610
int Obj::SetValue(int v) {
  EnterCriticalSection(&g_akLock);
  m_value = v;
  LeaveCriticalSection(&g_akLock);
  return 1;
}
