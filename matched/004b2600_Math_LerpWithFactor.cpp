// STATUS: MATCH
// DOES: [Math] Returns a random float between two given limits.
// FLAGS: /O2 /Gy
// FUNCTION: 004b2600
extern int R(); extern const float s;
inline float F() { return (float)(R() & 0xffffff) * s; }
inline float L(float a, float b, float t) { return a + (b - a) * t; }
float Lerp(float a, float b) { float t = (float)(R() & 0xffffff) * s; const float& x = a; a = x + (b - x) * t; return a; }
