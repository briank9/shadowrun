// STATUS: MATCH
// DOES: [Debug] Calls the system or library function TlsSetValue with the value at +0x00 of the object and the argument and returns the result of TlsSetValue.
// NAME: Havok_w_TlsSetValue_00a4ae00
// Twin of 00a4a000 (same import call, thiscall: returns the import result).
extern "C" __declspec(dllimport) int __stdcall ImportFn2(void* a, int b);
struct HObj2 { void* h; int Call(int b); };

// FUNCTION: 00a4ae00
int HObj2::Call(int b) { return ImportFn2(h, b); }
