// STATUS: 26.3% original loads the constant 4 into eax before the pushes (mov eax,4; push eax); push-immediate form does not match
// Wrap_ErrSize28: cdecl wrapper calling the bad_alloc constructor helper with (0x28, 3, 4).
void __cdecl Bad_alloc_ctor3(int a, int b, int c);

// FUNCTION: 00712ca0
void __cdecl Wrap_ErrSize28() {
  int v = 4;
  Bad_alloc_ctor3(0x28, 3, v);
}
