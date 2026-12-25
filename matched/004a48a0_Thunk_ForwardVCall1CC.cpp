// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Writes 4 bytes to a stream; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a3810(int a, int b);
// FUNCTION: 004a48a0
void __cdecl Thunk_ForwardVCall1CC(int a, int b) { sub_004a3810(a, b); }
