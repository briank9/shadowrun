// STATUS: MATCH (return const 0x60)
// DOES: [Physics] Always returns 96; virtual function 05 of hkTriangleShape.
// NAME: hkTriangleShape_Return96
// FUNCTION: 00a559c0
int __stdcall hkTriangleShape_vf05(int) { return 0x60; }
