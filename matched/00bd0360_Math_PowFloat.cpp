// STATUS: MATCH
#include <math.h>

extern bool g_ready;
extern float g_linear[256];
extern float g_gamma[256];

// FUNCTION: 00bd0360
void Math_PowFloat() {
    if (!g_ready) {
        for (int i = 0; i < 256; ++i) {
            float value = (float)i / 255.0f;
            g_linear[i] = value;
            g_gamma[i] = powf(value, 2.2f);
        }
        g_ready = true;
    }
}
