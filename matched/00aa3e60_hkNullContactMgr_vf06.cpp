// STATUS: MATCH
// DOES: [Physics] Always returns 0; virtual function 06 of hkNullContactMgr.
// NAME: hkNullContactMgr_ReturnZero_00aa3e60
// DirectX::Rasterizer::vf5B
struct S_00534a50 { int vf5B(int, int, int, int, int, int, int, int, int); };
// FUNCTION: 00aa3e60
int S_00534a50::vf5B(int, int, int, int, int, int, int, int, int) { return 0; }
