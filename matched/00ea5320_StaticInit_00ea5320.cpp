// STATUS: 9.6%
// FUNCTION: 0x00ea5320
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern float g_x; // 0x01105814
extern float g_a0, g_a1, g_a2, g_a3, g_a4, g_a5;
extern float g_b0, g_b1;
extern float g_c0, g_c1, g_c2, g_c3, g_c4, g_c5, g_c6, g_c7, g_c8, g_c9;
extern float g_d0, g_d1, g_d2, g_d3, g_d4, g_d5, g_d6, g_d7, g_d8, g_d9;
extern float g_e0, g_e1, g_e2, g_e3, g_e4, g_e5, g_e6, g_e7;

void StaticInit_00ea5320()
{
    float k1 = (float)(g_x * 0.25);
    g_a0 = k1;
    g_a1 = k1;
    g_a2 = k1;
    g_a3 = k1;
    g_a4 = k1;
    g_a5 = k1;

    float k2 = (float)(g_x * 0.5);
    g_b0 = k2;
    g_b1 = k2;

    float d = 1.0f - g_x;
    float k3 = (float)(g_x * 0.75);
    g_c0 = k3;
    g_c1 = k3;
    g_c2 = k3;
    g_c3 = k3;
    g_c4 = g_x;
    g_c5 = k3;
    g_c6 = g_x;
    g_c7 = k3;
    g_c8 = g_x;
    g_c9 = g_x;

    g_d0 = k3;
    g_d1 = k3;
    g_d2 = k3;
    g_d3 = k3;
    g_d4 = g_x;
    g_d5 = k3;
    g_d6 = g_x;
    g_d7 = k3;
    g_d8 = g_x;
    g_d9 = g_x;

    g_e0 = k3;
    g_e1 = k3;
    g_e2 = d;
    g_e3 = k3;
    g_e4 = d;
    g_e5 = k3;
    g_e6 = d;
    g_e7 = d;
}
