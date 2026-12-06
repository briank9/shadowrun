// STATUS: 20.0% eax-input register convention and the memset helper (0xb7fb2c, edi=size) are not reproduced
// FLAGS: /O1 /Gy
// Alloc_TypedRecordB_Zeroed: InitTypedHandle(0xb) on the object in eax, then zero a block (memset helper, size 4)
struct Obj {
  void InitTypedHandle(int tag);
};
static __declspec(noinline) void w_memset_reg(void* p, unsigned n) { }

// FUNCTION: 00b7fca8
void Alloc_TypedRecordB_Zeroed_impl(Obj* o, void* blk) {
  o->InitTypedHandle(0xb);
  w_memset_reg(blk, 4);
}
