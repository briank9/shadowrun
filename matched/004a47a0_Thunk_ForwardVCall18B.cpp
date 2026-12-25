// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Reads 4 bytes from a stream; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a38c0(int a, int b);
// FUNCTION: 004a47a0
void __cdecl Thunk_ForwardVCall18B(int a, int b) { sub_004a38c0(a, b); }
