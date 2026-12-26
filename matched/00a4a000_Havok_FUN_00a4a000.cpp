// STATUS: MATCH
// DOES: [Core] Calls the system or library function TlsSetValue with the value at +0x00 of the object and the argument and returns the result of TlsSetValue.
// NAME: Havok_w_TlsSetValue_00a4a000
// thiscall: returns the import (stdcall, 2 args) called with (*(this), arg).
extern "C" __declspec(dllimport) int __stdcall ImportFn2(void* a, int b);
struct HObj { void* h; int Call(int b); };

// FUNCTION: 00a4a000
int HObj::Call(int b) { return ImportFn2(h, b); }
