// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b9fa3e
void __stdcall Store_00b9fa3e(unsigned char** pp, int idx, unsigned char v) { (*pp)[idx] = v; }
