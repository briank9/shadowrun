// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall MemoryMgr_DestroyPool_b800e1(void* self, int a, int b);
struct MemMgr_b800e1 {
  void Fwd(int a, int b);
};
// FUNCTION: 00b800e1
void MemMgr_b800e1::Fwd(int a, int b) {
  MemoryMgr_DestroyPool_b800e1(this, a, b);
}
