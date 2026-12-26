// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Sets all four parts of a vector to one value.
// NAME: XMVectorReplicate_00bb4273
// float x4 store from one arg (x87, no SSE2)
void __stdcall Fill4f(float* p, float v) { p[3] = v; p[2] = v; p[1] = v; p[0] = v; }
// FUNCTION: 00bb4273
