// STATUS: 98.2% load order of xmm0/xmm1 (A,B) differs: compiler loads B first
struct Anim12 {
    float f0, f4, f8, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    Anim12& Init();
};
extern float g_f0b118;
extern float g_f28c30;
extern float g_f28c24;
extern float g_f28458;
extern float g_f56b58;
extern float g_f56b54;
// FUNCTION: 0085bd50
Anim12& Anim12::Init()
{
    float a = g_f0b118;
    float b = g_f56b58;
    f8 = a;
    float c = g_f28c30;
    f0 = c; f4 = c; f20 = c;
    float d = g_f28c24;
    f14 = b;
    float e = g_f56b54;
    f18 = d; f1c = d;
    float g = g_f28458;
    f0c = e; f10 = e;
    f2c = g; f24 = g; f28 = g;
    return *this;
}
