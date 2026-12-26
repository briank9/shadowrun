// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Tells whether one number is smaller than another (for sorting).
// NAME: hkCompare_LessFloat_00aa1d60
struct HB { char c; __forceinline HB(bool b) { c = b; } };
// FUNCTION: 00aa1d60
HB __stdcall F(const float* a, const float* b) { return *a < *b; }
