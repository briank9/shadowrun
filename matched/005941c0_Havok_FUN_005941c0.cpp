// STATUS: MATCH
// NAME: hkSimpleClosestContactCollector::hkSimpleClosestContactCollector
// DOES: [AI] Creates an object of the class hkSimpleClosestContactCollector: sets the byte at offset 8 of the object to zero, sets the floats at offsets 0x2c and 4 of the object to 3.40282e+38.
// FUNCTION: 005941c0
// NOTE: g_hk_one_zero must be the float at .rdata 0xf2a7a4 (value not checked by check.py)
extern const float g_hk_one_zero;
extern char g_hk_vt[];
struct HkX { void* vptr; float f4; unsigned char b8; char p9[0x23]; float f2c; HkX(); };
HkX::HkX() { float z = g_hk_one_zero; vptr = g_hk_vt; b8 = 0; f2c = z; f4 = z; }
