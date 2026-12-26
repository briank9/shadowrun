// STATUS: MATCH (automatch: twin of 00aa3e60)
// DOES: [Audio] Always returns 0; virtual function 06 in the vtable 00f63de0 (actor-mixer).
// NAME: Wwise_ReturnZero_009b27c0
// DirectX::Rasterizer::vf5B
struct S_00534a50 { int vf5B(int, int, int, int, int, int, int, int, int); };
// FUNCTION: 009b27c0
int S_00534a50::vf5B(int, int, int, int, int, int, int, int, int) { return 0; }
