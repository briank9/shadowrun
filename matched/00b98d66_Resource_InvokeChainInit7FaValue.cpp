// STATUS: 52.5% caller of a stdcall handle chain; the Init helper takes its buffer in eax (register ABI), not reproduced; helper body and order still differ
// FLAGS: /O1 /Gy
struct Local20 { int d[5]; };
int __stdcall FUN_00b75ba6(int h, Local20* o);
int __stdcall Resource_InvokeChainForHandle(int r);
static __declspec(noinline) void Rec_InitTag7FaStoreOne(Local20* b, float f) { ((int*)b)[0] = (int)f; }

// FUNCTION: 00b98d66
int __stdcall Resource_InvokeChainInit7FaValue(int h, float f) {
  int r = 0x80070057;
  if (h != 0) {
    Local20 buf;
    Rec_InitTag7FaStoreOne(&buf, f);
    int x = FUN_00b75ba6(h, &buf);
    r = Resource_InvokeChainForHandle(x);
  }
  return r;
}
