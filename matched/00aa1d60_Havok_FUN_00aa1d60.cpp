// STATUS: MATCH
// FLAGS: /O2 /Gy
struct HB { char c; __forceinline HB(bool b) { c = b; } };
// FUNCTION: 00aa1d60
HB __stdcall F(const float* a, const float* b) { return *a < *b; }
