// STATUS: 61.9% original alternates xmm0/xmm1 for constant loads (pipelined); ours reuses xmm0
extern float g_f10f41b0;
struct Settings {
    float z[10];
    float f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58;
    Settings();
};
// FUNCTION: 0058ac10
Settings::Settings()
{
    f40 = 1.9f;
    f44 = 8.0f;
    f48 = 64.0f;
    for (int i = 0; i < 10; i++) z[i] = 0.0f;
    f4c = 6.5f;
    f38 = 2.0f;
    f54 = 7.0f;
    f3c = 12.0f;
    f58 = 9.0f;
    f28 = 12.0f;
    f2c = 0.1f;
    f30 = 10.0f;
    f50 = g_f10f41b0 / 10.0;
    f34 = 3.0f;
}
