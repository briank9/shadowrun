// STATUS: MATCH
// DOES: [Image] Fills once two tables for colour bytes: the plain value from 0 to 1, and the value with the brightness curve 2.2.
// NAME: Color_InitGammaTables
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
