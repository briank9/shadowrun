// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Reverses the order of the four bytes of a float value.
// NAME: SwapEndianFloat_00a61410
// FUNCTION: 00a61410
float Fn(float x) { const float& r = x; float v = r; char* p = (char*)&v; char t; t = p[1]; p[1] = p[2]; p[2] = t; t = p[0]; p[0] = p[3]; p[3] = t; return v; }
