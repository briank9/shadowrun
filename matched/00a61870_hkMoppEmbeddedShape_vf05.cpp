// STATUS: MATCH (return const 0x80)
// DOES: [Physics] Always returns 128; virtual function 05 of hkMoppEmbeddedShape.
// NAME: hkMoppEmbeddedShape_Return128
// FUNCTION: 00a61870
int __stdcall hkMoppEmbeddedShape_vf05(int) { return 0x80; }
