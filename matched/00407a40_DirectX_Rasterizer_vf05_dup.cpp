// STATUS: MATCH (autostub)
// DOES: [Core] Always returns the error code 0x8876086c (invalid call).
// DirectX::Rasterizer::vf05_dup
struct S_00407a40 { int vf05_dup(int, int, int); };
// FUNCTION: 00407a40
int S_00407a40::vf05_dup(int, int, int) { return -2005530516; }
