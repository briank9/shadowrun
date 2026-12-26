// STATUS: MATCH
// DOES: [Core] Calls virtual function 0C of the first argument with the second argument and returns its result.
// NAME: CallVirtual_0C_00bcf690
struct S;
typedef int (__stdcall *VF)(S*, int);
// Slot 0x30 of the vtable (index 12), stdcall virtual with this as first stack arg, cdecl outer.
// FUNCTION: 00bcf690
int FUN_00bcf690(S* p, int x) { return ((VF)(*(void***)p)[12])(p, x); }
