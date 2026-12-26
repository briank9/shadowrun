// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls 00b7ec8b with the object, the first argument and the second argument.
// NAME: Xui_Call_00b7ec8b
void __stdcall MemoryMgr_DestroyPool_b800d0(void* self, int a, int b);
struct MemMgr_b800d0 {
  void Fwd(int a, int b);
};
// FUNCTION: 00b800d0
void MemMgr_b800d0::Fwd(int a, int b) {
  MemoryMgr_DestroyPool_b800d0(this, a, b);
}
