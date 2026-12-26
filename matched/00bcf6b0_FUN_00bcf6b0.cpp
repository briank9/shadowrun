// STATUS: MATCH
// DOES: [Core] Calls virtual function 08 of the first argument with the second argument and returns its result.
// NAME: CallVirtual_08_00bcf6b0
struct S;
typedef int (__stdcall *VF)(S*, int);
// FUNCTION: 00bcf6b0
int FUN_00bcf6b0(S* p, int x) { return ((VF)(*(void***)p)[8])(p, x); }
