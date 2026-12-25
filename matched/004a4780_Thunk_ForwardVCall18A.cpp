// STATUS: MATCH
// DOES: [Files] Reads 4 bytes from a stream; passes its arguments on.
// FLAGS: /Od /Gy
// Thunk_ForwardVCall18A: forwards two cdecl arguments to Wrap_VCall18B (not a real thunk: it has a frame).
void __cdecl Wrap_VCall18B(int a, int b);

// FUNCTION: 004a4780
void __cdecl Thunk_ForwardVCall18A(int a, int b) {
  Wrap_VCall18B(a, b);
}
