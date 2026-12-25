// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Reads 4 bytes from a stream; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a37f0(int a, int b);
// FUNCTION: 004a4880
void __cdecl Thunk_ForwardVCall18D(int a, int b) { sub_004a37f0(a, b); }
