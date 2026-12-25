// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit value at offset 0 of the given record to zero and returns zero.
// stdcall: *p = 0; return 0;
// FUNCTION: 00408f00
int __stdcall ZeroDword(int* p) { *p = 0; return 0; }
