// STATUS: MATCH
// stdcall: *p = 0; return E_NOTIMPL (0x80004001)
// FLAGS: /O1 /Gy
// FUNCTION: 00ba4de0
int __stdcall ZeroAndNotImpl(int* p) { *p = 0; return (int)0x80004001; }
