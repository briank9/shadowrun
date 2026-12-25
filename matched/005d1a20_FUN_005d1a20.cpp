// STATUS: MATCH
// DOES: [Core] Tries to enter the lock at offset 0x538 without waiting and returns whether that worked.
extern "C" __declspec(dllimport) int __stdcall Imp_005d1a20(void* p);
struct S_005d1a20 { char pad_0[0x538]; int Check(); };
// FUNCTION: 005d1a20
int S_005d1a20::Check() { return Imp_005d1a20((char*)this + 0x538) != 0; }
