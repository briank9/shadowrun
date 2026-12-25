// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Writes 4 bytes to a stream; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a37d0(int a, int b);
// FUNCTION: 004a4820
void __cdecl Thunk_ForwardVCall1CB(int a, int b) { sub_004a37d0(a, b); }
