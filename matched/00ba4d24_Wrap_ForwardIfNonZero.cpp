// STATUS: 21.4% original loads arg1 into ecx and tests ecx (ours compares [esp+4] in place); no flag or branch-shape variant changed that
// FLAGS: /O1 /Gy
void __stdcall Obj_StoreObjectAndInit(int a, int b, int c);

// FUNCTION: 00ba4d24
void __stdcall Wrap_ForwardIfNonZero(int p1, int p2, int p3, int p4) {
  int v = p1;
  if (v != 0) {
    Obj_StoreObjectAndInit(p2, p3, p4);
  }
}
