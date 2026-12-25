// STATUS: MATCH
// DOES: [Audio] Changes the number of entries of an array; new entries start as zero.
struct Elem32 { int v[8]; };
void __stdcall Vec_ResizeFill32_004e14e0(unsigned n, Elem32 fill);

// FUNCTION: 004e2980
void __stdcall Wrap_VecResizeFill(unsigned n) {
  Elem32 z = {};
  Vec_ResizeFill32_004e14e0(n, z);
}
