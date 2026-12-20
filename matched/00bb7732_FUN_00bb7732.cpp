// STATUS: 32.5% partial (/O1 /Gy /EHsc)
// FLAGS: /O1 /Gy /EHsc
int __stdcall F1_bb73f7(unsigned a2, unsigned a3);
void __stdcall F2_bb718d(void);
// FUNCTION: 00bb7732
int __stdcall FUN_00bb7732(unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
  int hr = F1_bb73f7(a2, a3);
  if (hr >= 0 && a4 != 0) F2_bb718d();
  return hr;
}
