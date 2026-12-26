// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears the value behind the second argument and returns 1; virtual function 09 in the vtable 00f634f4 and 6 more classes.
// NAME: Wwise_Obj_Clear_009a9400
int __stdcall Ok9a400(int unused, int* out) { *out = 0; return 1; }
// FUNCTION: 009a9400
