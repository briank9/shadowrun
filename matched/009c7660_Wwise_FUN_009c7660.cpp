// STATUS: 35.7% x87 frac helper: (int) cast is an x87 call returning eax; float reload order differs (not solved)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 009c7660
extern const float g_k5334a;
extern const float g_k5334b;

float Frac5334(float x) {
    int i = (int)(x * g_k5334a);
    float r = (*(volatile float*)&x - (float)i) * g_k5334b;
    return r;
}
