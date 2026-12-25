// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Reads 4 bytes from a stream; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a37b0(int a, int b);
// FUNCTION: 004a47c0
void __cdecl Thunk_ForwardVCall18C(int a, int b) { sub_004a37b0(a, b); }
