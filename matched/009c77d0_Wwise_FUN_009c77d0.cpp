// COMPILER: 1310
// FLAGS: /O2 /Gy

// FUNCTION: 009c77d0
float F(float a, float b, float t) { return t <= 0.0f ? a : t >= 1.0f ? b : (b - a) * t + a; }
