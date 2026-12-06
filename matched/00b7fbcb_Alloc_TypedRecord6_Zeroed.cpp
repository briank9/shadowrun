// STATUS: 20.0% eax-input register convention and the memset helper (0xb7fb2c, edi=size) are not reproduced
// FLAGS: /O1 /Gy
// Alloc_TypedRecord6_Zeroed: Class_InitTypedHandle(6) on the object in eax, then zero a block (memset helper, size 8)
struct Obj {
  void InitTypedHandle(int tag);
};
static __declspec(noinline) void w_memset_reg(void* p, unsigned n) { }

// FUNCTION: 00b7fbcb
void Alloc_TypedRecord6_Zeroed_impl(Obj* o, void* blk) {
  o->InitTypedHandle(6);
  w_memset_reg(blk, 8);
}
