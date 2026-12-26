// STATUS: MATCH (return const 0x100)
// DOES: [Physics] Always returns 256; virtual function 05 of hkPackedConvexVerticesShape.
// NAME: hkPackedConvexVerticesShape_Return256
// FUNCTION: 00a5e880
int __stdcall hkPackedConvexVerticesShape_vf05(int) { return 0x100; }
