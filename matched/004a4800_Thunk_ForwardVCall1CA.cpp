// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Writes 4 bytes to a stream; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a38e0(int a, int b);
// FUNCTION: 004a4800
void __cdecl Thunk_ForwardVCall1CA(int a, int b) { sub_004a38e0(a, b); }
