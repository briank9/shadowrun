// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Obj_OpenWithFlagsAndInit (00b7cd35) with the first argument, the second argument, the third argument and 0 and returns its result; used by Resource_LoadByExtension.
int __stdcall Open_Flags4(int, int, int, int);

// FUNCTION: 00b7cdf1
int __stdcall Wrap_OpenWithFlagsZero(int a, int b, int c) {
    return Open_Flags4(a, b, c, 0);
}
