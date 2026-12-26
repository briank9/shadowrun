// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls Obj_ResetItemsSetRange (00b7f182) with the object, the first argument and the second argument.
// NAME: Xui_Call_Obj_ResetItemsSetRange
void __stdcall MemoryMgr_DestroyPool_b800e1(void* self, int a, int b);
struct MemMgr_b800e1 {
  void Fwd(int a, int b);
};
// FUNCTION: 00b800e1
void MemMgr_b800e1::Fwd(int a, int b) {
  MemoryMgr_DestroyPool_b800e1(this, a, b);
}
