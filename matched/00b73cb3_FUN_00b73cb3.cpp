// FLAGS: /O1 /Gy
// STATUS: MATCH
int __stdcall DestroyPool_00b73cb3(int a, int b);
int __stdcall Wrap_00b73cb3(int a, int b, int c);
// FUNCTION: 00b73cb3
int __stdcall Wrap_00b73cb3(int a, int b, int c) { return DestroyPool_00b73cb3(b, c + 4); }
