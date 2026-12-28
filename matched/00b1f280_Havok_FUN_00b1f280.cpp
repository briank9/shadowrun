// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Sets a block of memory to zero in steps of 16 bytes.
// NAME: ClearVectors_00b1f280
struct V { float x, y, z, w; __forceinline void z0() { x = 0; y = 0; z = 0; w = 0; } };
// FUNCTION: 00b1f280 ?Zero@@YAXPAMH@Z
static __declspec(noinline) void Zero(float* p, int bytes) { V* q = (V*)p; for (int i = bytes >> 4; i >= 0; --i) { (q++)->z0(); } }
void Use(float* p, int n) { Zero(p, n); ++p; ++n; Zero(p, n); }
