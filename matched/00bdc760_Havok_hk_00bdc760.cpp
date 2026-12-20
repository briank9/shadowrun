// FUNCTION: 00bdc760
// STATUS: PARTIAL
// FLAGS: /O1 /Gy
#include <math.h>
struct Entry24 {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
};
extern Entry24 g_table_195c318[32];
extern const double g_d_f2d1d8;
extern const double g_d_fcdd88;
extern const float g_f_f30dc0;
extern const float g_f_f0df24;
void __cdecl Havok_hk_00bdc760(float a, float b) {
    for (int i = 0; i < 32; ++i) {
        Entry24& e = g_table_195c318[i];
        float t = (float)((double)i * g_d_fcdd88 - g_d_f2d1d8);
        if (t <= b) {
            float t2 = (float)(g_d_f2d1d8 - fabs((double)t));
            float t3 = t2 - a;
            e.f00 = 1.0f;
            e.f04 = 0.0f;
            if (t3 > 0.0f) {
                e.f08 = (float)sin((double)t3);
            } else {
                float u = (t3 < b) ? t3 : b;
                e.f08 = (float)sin((double)u);
            }
            float v = (t3 > 0.0f) ? t3 : 0.0f;
            e.f0c = (float)sin((double)v);
            e.f10 = (float)sin((double)t2);
            e.f14 = (float)cos((double)t2);
        } else {
            e.f00 = (float)sin((double)t);
            e.f04 = (float)cos((double)t);
            float t_add = t + a;
            float s1 = (t_add > g_d_f2d1d8) ? g_f_f30dc0 : t_add;
            e.f08 = (float)sin((double)s1);
            float hi = (float)(g_d_f2d1d8 - (double)b);
            if (t_add < hi) {
                e.f0c = (float)sin((double)t_add);
            } else {
                float s2 = (t_add > g_d_f2d1d8) ? g_f_f30dc0 : t_add;
                e.f0c = (float)sin((double)s2);
            }
            e.f10 = g_f_f0df24;
            e.f14 = 0.0f;
        }
    }
}
