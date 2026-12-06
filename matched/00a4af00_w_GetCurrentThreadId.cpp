// STATUS: MATCH
// w_GetCurrentThreadId: imported GetCurrentThreadId, result widened to 64 bits (edx = 0).
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// FUNCTION: 00a4af00
unsigned __int64 w_GetCurrentThreadId() {
  return GetCurrentThreadId();
}
