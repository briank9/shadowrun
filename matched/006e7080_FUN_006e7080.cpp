// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 006e7080
// DOES: [Math] Returns t times the relative change from x to y (negative) when x is greater than y, otherwise 0.
static __declspec(noinline) float Ratio(float x, float y, float t) { if ((double)y < (double)x) return (float)(((double)x - (double)y) / (double)x * (double)t * -1.0); return 0.0f; }
extern float g[4];
float C1(float* p) { float a = p[0] * g[0]; float b = p[1] + g[1]; return Ratio(a, b, p[2]); }
void C2(float* p) { p[3] = Ratio(p[4] * p[5], p[6] - p[7], g[2]) * p[1]; }
