// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Blends two numbers by a share between 0 and 1.
// NAME: Math_BlendClamped_009c77d0

// FUNCTION: 009c77d0
float F(float a, float b, float t) { return t <= 0.0f ? a : t >= 1.0f ? b : (b - a) * t + a; }
