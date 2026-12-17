// STATUS: 50.0% partial (COMPILER 1310; was 35.7% with VS2005)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 009c7660
extern const float g_k5334a;
extern const float g_k5334b;

float Frac5334(float x) {
    int i = (int)(x * g_k5334a);
    float r = (*(volatile float*)&x - (float)i) * g_k5334b;
    return r;
}
