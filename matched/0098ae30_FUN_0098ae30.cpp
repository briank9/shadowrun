// STATUS: MATCH
// DOES: [Core] Enters or leaves the critical section at the start of the object and returns 1.
extern "C" __declspec(dllimport) void __stdcall ImpCall_0098ae30(int a);
// FUNCTION: 0098ae30
int __fastcall FUN_0098ae30(int a) { ImpCall_0098ae30(a); return 1; }
