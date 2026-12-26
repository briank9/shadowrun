// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the volumes of the speakers in decibels from the direction of a sound in front, beside or behind the listener and the share of the centre.
// NAME: Wwise::Pan_ComputeSpeakerVolumes
#include <math.h>
extern "C" float __cdecl Math_Log10Fast(float v);
__forceinline float DB(float v) { return Math_Log10Fast(v) * 20.0f; }
__forceinline float Sq(float v) { return v * v; }
#define SQ(e) (float)sqrt(e)

// FUNCTION: 009d1500
void Pan_ComputeStereoGainPair(float x, float y, float z, float* out) {
    float len = SQ(x * x + y * y);
    if (len == 0.0f) {
        out[2] = -96.3f;
        out[0] = -6.0f; out[1] = -6.0f; out[4] = -6.0f; out[5] = -6.0f;
        return;
    }
    float nx = x / len;
    out[2] = -96.3f;
    if (x > 0.0f) {
        if (y > 0.0f) {
            if (z > 0.0f) {
                float c = 2.0f * nx * nx - 1.0f;
                out[2] = DB(SQ(1.0f - c * c) * z);
                #define INV inv
                if (x > y) {
                    float inv = 1.0f - z;
                    out[0] = DB(SQ(1.0f - nx * nx) * INV);
                    out[1] = DB(INV * nx + c * z);

                } else {
                    float inv = 1.0f - z;
                    out[0] = DB(SQ(1.0f - nx * nx) * INV - c * z);
                    out[1] = DB(INV * nx);
                    out[4] = -96.3f; out[5] = -96.3f; return;
                }
                out[4] = -96.3f;
                out[5] = -96.3f;
            } else {
                out[0] = DB(SQ(1.0f - nx * nx));
                out[1] = DB(nx);
                out[4] = -96.3f;
                out[5] = -96.3f;
            }
        } else {
            out[0] = -96.3f;
            out[1] = DB(nx);
            out[4] = -96.3f;
            out[5] = DB(SQ(1.0f - (-nx) * (-nx)));
        }
    } else {
        if (y > 0.0f) {
            float m = -nx;
            out[0] = DB(SQ(1.0f - Sq(-nx)));
            out[1] = -96.3f;
            out[4] = DB(m);
            out[5] = -96.3f;
        } else {
            float m = -nx;
            out[0] = -96.3f;
            out[1] = -96.3f;
            out[4] = DB(m);
            out[5] = DB(SQ(1.0f - Sq(-nx)));
        }
    }
}
