// STATUS: 65.2% first call takes ecx = &local+0x14 (a sub-object) plus eax = &local; the eax setup cannot be expressed, so the first call is a method on the sub-object
// Tree_InitPairThenVisitAncestors: stdcall (ret 0xc). Inits a pair object (local_c) and calls the ancestor visitor with a 36-byte local.
// FLAGS: /O1 /Oy- /Gy /GS-
struct Pair { char pad_0[8]; };
struct Sub { int field_0; void Init(void* pair, int a, int b, int c); };
struct Buf36 { char pad_0[0x14]; Sub sub; char pad_1[0xc]; };

void __stdcall Tree_VisitAncestorsCallback(int node, void* buf);

// FUNCTION: 00b88efa
void __stdcall Tree_InitPairThenVisitAncestors(int param_1, int param_2, int param_3) {
  Buf36 local_30;
  Pair local_c;
  local_30.sub.Init(&local_c, param_1, param_2, param_3);
  Tree_VisitAncestorsCallback(param_1, &local_30);
}
