// STATUS: MATCH (batch unlisted_*: Havok x87 two float constants stored to this)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets +0x00 of the object to 1e-07 and sets +0x04 to 3.40282e+38.
// NAME: Havok_Obj_SetValues_00b3afe0
extern const float g_fp_c0;
extern const float g_fp_c1;
struct FP2 { float x; float y; void Set(); };

// FUNCTION: 00b3afe0
void FP2::Set() { x = g_fp_c0; y = g_fp_c1; }
