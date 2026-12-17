// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Callee427720(int a);
// FUNCTION: 00b9c3ea
int __stdcall Wrap427720(int a) { Callee427720(a); return 0; }
