// STATUS: MATCH
struct S;
typedef int (__stdcall *VF)(S*, int);
// Slot 0x30 of the vtable (index 12), stdcall virtual with this as first stack arg, cdecl outer.
// FUNCTION: 00bcf690
int FUN_00bcf690(S* p, int x) { return ((VF)(*(void***)p)[12])(p, x); }
