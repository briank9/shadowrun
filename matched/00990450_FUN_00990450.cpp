// STATUS: MATCH (unlisted_3929: stdcall wrapper forwarding (a, 0xb, 0))
unsigned __stdcall Callee_990150(void* a, int b, int c);

// FUNCTION: 00990450
unsigned __stdcall Init_990450(void* a) { return Callee_990150(a, 0xb, 0); }
