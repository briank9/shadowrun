// STATUS: MATCH
// FLAGS: /O1 /Gy
// FLAGS: /O1 /Gy
void __stdcall FUN_00b8f693(int* p1, int p2);
void __stdcall Wrap_NullCheckCopyDirty(int a, int b);
struct Obj {
  int ComputeCompoundApply(int* p1, int p2);
};

// FUNCTION: 00b8fb21
int Obj::ComputeCompoundApply(int* p1, int p2) {
  FUN_00b8f693(p1, p2);
  Wrap_NullCheckCopyDirty(*p1, (int)this + 0xa0);
  return 0;
}
