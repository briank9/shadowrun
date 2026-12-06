// STATUS: 36.8% original loads the constant 4 into eax before the pushes (mov eax,4; push eax); push-immediate form does not match
// Wrap_ErrCode4: cdecl wrapper calling the bad_alloc constructor helper with (4, 4, 0, 4).
void __cdecl Bad_alloc_ctor4(unsigned a, unsigned b, unsigned c, unsigned d);

// FUNCTION: 00712a80
void __cdecl Wrap_ErrCode4() {
  Bad_alloc_ctor4(4u, 4u, 0u, 4u);
}
