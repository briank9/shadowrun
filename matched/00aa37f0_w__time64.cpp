// STATUS: MATCH
// DOES: [Physics] Calls the system or library function _time64 with 0 and returns the result of _time64.
__declspec(dllimport) __int64 __cdecl _time64(__int64* t);

// FUNCTION: 00aa37f0
__int64 w__time64() {
  return _time64(0);
}
