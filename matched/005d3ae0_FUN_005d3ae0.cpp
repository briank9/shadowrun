// STATUS: MATCH
// DOES: [Core] Tries to enter the lock at offset 0xa98 without waiting and returns whether that worked.
extern "C" __declspec(dllimport) int __stdcall Imp_005d3ae0(void* p);
struct S_005d3ae0 { char pad_0[0xa98]; int Check(); };
// FUNCTION: 005d3ae0
int S_005d3ae0::Check() { return Imp_005d3ae0((char*)this + 0xa98) != 0; }
