// STATUS: MATCH
// DOES: [Rendering] Always returns the error code 0x80004005 (failed); virtual function 42 of DirectX::Rasterizer and 1 more class.
// DirectX::Rasterizer::vf2A_dup
struct S_00407ac0 { int vf2A_dup(int, int, int, int); };
// FUNCTION: 00534a30
int S_00407ac0::vf2A_dup(int, int, int, int) { return -2147467259; }
