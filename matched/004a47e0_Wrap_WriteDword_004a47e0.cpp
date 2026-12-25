// STATUS: MATCH (/Od /Gy cdecl forwarder)
// DOES: [Files] Reads the header of a data block from a stream and skips the block; passes its arguments on.
// FLAGS: /Od /Gy
void __cdecl sub_004a38a0(int a, int b);
// FUNCTION: 004a47e0
void __cdecl Wrap_WriteDword_004a47e0(int a, int b) { sub_004a38a0(a, b); }
