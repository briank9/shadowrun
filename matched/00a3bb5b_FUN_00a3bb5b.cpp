// STATUS: MATCH
// FLAGS: /O1 /Oy- /hotpatch /Gy
// DOES: [Text] Copies a text into a buffer of limited size; sizes above 0x7fffffff are refused.
// NAME: StringCchCopyA_00a3bb5b
long __stdcall Tail_Callee_a1284f(void* a, unsigned n, void* c);
// FUNCTION: 00a3bb5b
long __stdcall Wrap_00a3bb5b(void* a, unsigned n, void* c) {
  if (n > 0x7fffffffu) return (long)0x80070057;
  return Tail_Callee_a1284f(a, n, c);
}
