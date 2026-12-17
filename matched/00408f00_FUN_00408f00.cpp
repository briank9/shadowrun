// STATUS: MATCH
// stdcall: *p = 0; return 0;
// FUNCTION: 00408f00
int __stdcall ZeroDword(int* p) { *p = 0; return 0; }
