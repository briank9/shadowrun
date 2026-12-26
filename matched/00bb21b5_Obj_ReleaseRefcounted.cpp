// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Drops one user of a font file; the last one closes and frees it.
// NAME: FontFile_Release
void __stdcall ListUnlinkNode(int node);
void __stdcall Obj_FreeThreeBuffers(int p);
void __stdcall SafeFree_Object(int p);

// register-ABI callee (object in eax), body unknown: only the call shape matters here
static __declspec(noinline) void Obj_UnregisterAll(int self) { volatile int v = self; (void)v; }

// FUNCTION: 00bb21b5
int __stdcall Obj_ReleaseRefcounted(int param_1)
{
  if (param_1 != 0) {
    int* piVar1 = (int*)(param_1 + 8);
    *piVar1 = *piVar1 - 1;
    if (*piVar1 == 0) {
      ListUnlinkNode(param_1);
      Obj_FreeThreeBuffers(param_1 + 0x130);
      Obj_UnregisterAll(param_1);
      SafeFree_Object(param_1);
    }
  }
  return 0;
}
