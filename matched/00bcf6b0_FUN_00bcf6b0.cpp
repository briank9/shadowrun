// STATUS: MATCH
struct S;
typedef int (__stdcall *VF)(S*, int);
// FUNCTION: 00bcf6b0
int FUN_00bcf6b0(S* p, int x) { return ((VF)(*(void***)p)[8])(p, x); }
