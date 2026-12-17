// STATUS: MATCH (batch unlisted_*: Havok x87 two float constants stored to this)
// FLAGS: /O2 /Gy /EHsc
extern const float g_fp_c0;
extern const float g_fp_c1;
struct FP2 { float x; float y; void Set(); };

// FUNCTION: 00b3afe0
void FP2::Set() { x = g_fp_c0; y = g_fp_c1; }
