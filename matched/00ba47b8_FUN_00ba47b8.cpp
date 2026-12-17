// STATUS: 31.0% stack arg in ecx and the pushed-global tail call shape not reproduced
// FLAGS: /O1 /Gy
int __stdcall Callee_BA3A6D(void* p);
extern void* DAT_01988b98;
// FUNCTION: 00ba47b8
int __stdcall FUN_00ba47b8(void* p) {
  if (p == 0) return (int)0x80070057;
  return Callee_BA3A6D(DAT_01988b98);
}
