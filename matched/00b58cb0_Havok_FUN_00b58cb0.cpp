// FLAGS: /O2 /Gy
// STATUS: 48.5% partial (see log)
extern const float g_eps_00f30dc4;   // .rdata value 1.1920929e-07 (FLT_EPSILON)
struct Hv { float f[16];
    Hv& Init(); };
// FUNCTION: 00b58cb0
Hv& Hv::Init() {
    f[12] = 0.0f;
    f[13] = 1.0f;
    f[14] = 0.0f;
    f[15] = 0.0f;
    f[8] = g_eps_00f30dc4;
    f[9] = g_eps_00f30dc4;
    f[10] = g_eps_00f30dc4;
    f[11] = g_eps_00f30dc4;
    f[3] = 0.0f;
    f[2] = 0.0f;
    f[1] = 0.0f;
    f[0] = 0.0f;
    return *this;
}
