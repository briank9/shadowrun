// STATUS: PARTIAL (9.2%)
// FUNCTION: 0x00bbdbc0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /arch:SSE2

#include <math.h>

struct Vec3 {
    float x;
    float y;
    float z;
};

struct BoxData {
    float header[3];
    Vec3 v[8];
};

struct Edge {
    float dx;
    float dy;
    float dz;
    float len;
    float ox;
    float oy;
    float oz;
};

extern "C" void __cdecl fn_00bbd2d0(void* a, void* b, BoxData* out);

void __cdecl FUN_00bbdbc0(void* a, void* b, void* c, void* d, void* e, Edge* out) {
    BoxData box;
    fn_00bbd2d0(a, b, &box);

    {
        float dx = box.v[1].x - box.v[0].x;
        float dy = box.v[1].y - box.v[0].y;
        float dz = box.v[1].z - box.v[0].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[0].dx = (float)((double)dx * (double)inv);
        out[0].dy = (float)((double)dy * (double)inv);
        out[0].dz = (float)((double)dz * (double)inv);
        out[0].len = len;
        out[0].ox = box.v[0].x;
        out[0].oy = box.v[0].y;
        out[0].oz = box.v[0].z;
    }
    {
        float dx = box.v[2].x - box.v[0].x;
        float dy = box.v[2].y - box.v[0].y;
        float dz = box.v[2].z - box.v[0].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[1].dx = (float)((double)dx * (double)inv);
        out[1].dy = (float)((double)dy * (double)inv);
        out[1].dz = (float)((double)dz * (double)inv);
        out[1].len = len;
        out[1].ox = box.v[0].x;
        out[1].oy = box.v[0].y;
        out[1].oz = box.v[0].z;
    }
    {
        float dx = box.v[1].x - box.v[3].x;
        float dy = box.v[1].y - box.v[3].y;
        float dz = box.v[1].z - box.v[3].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[2].dx = (float)((double)dx * (double)inv);
        out[2].dy = (float)((double)dy * (double)inv);
        out[2].dz = (float)((double)dz * (double)inv);
        out[2].len = len;
        out[2].ox = box.v[3].x;
        out[2].oy = box.v[3].y;
        out[2].oz = box.v[3].z;
    }
    {
        float dx = box.v[2].x - box.v[3].x;
        float dy = box.v[2].y - box.v[3].y;
        float dz = box.v[2].z - box.v[3].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[3].dx = (float)((double)dx * (double)inv);
        out[3].dy = (float)((double)dy * (double)inv);
        out[3].dz = (float)((double)dz * (double)inv);
        out[3].len = len;
        out[3].ox = box.v[3].x;
        out[3].oy = box.v[3].y;
        out[3].oz = box.v[3].z;
    }
    {
        float dx = box.v[5].x - box.v[4].x;
        float dy = box.v[5].y - box.v[4].y;
        float dz = box.v[5].z - box.v[4].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[4].dx = (float)((double)dx * (double)inv);
        out[4].dy = (float)((double)dy * (double)inv);
        out[4].dz = (float)((double)dz * (double)inv);
        out[4].len = len;
        out[4].ox = box.v[4].x;
        out[4].oy = box.v[4].y;
        out[4].oz = box.v[4].z;
    }
    {
        float dx = box.v[6].x - box.v[4].x;
        float dy = box.v[6].y - box.v[4].y;
        float dz = box.v[6].z - box.v[4].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[5].dx = (float)((double)dx * (double)inv);
        out[5].dy = (float)((double)dy * (double)inv);
        out[5].dz = (float)((double)dz * (double)inv);
        out[5].len = len;
        out[5].ox = box.v[4].x;
        out[5].oy = box.v[4].y;
        out[5].oz = box.v[4].z;
    }
    {
        float dx = box.v[5].x - box.v[7].x;
        float dy = box.v[5].y - box.v[7].y;
        float dz = box.v[5].z - box.v[7].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[6].dx = (float)((double)dx * (double)inv);
        out[6].dy = (float)((double)dy * (double)inv);
        out[6].dz = (float)((double)dz * (double)inv);
        out[6].len = len;
        out[6].ox = box.v[7].x;
        out[6].oy = box.v[7].y;
        out[6].oz = box.v[7].z;
    }
    {
        float dx = box.v[6].x - box.v[7].x;
        float dy = box.v[6].y - box.v[7].y;
        float dz = box.v[6].z - box.v[7].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[7].dx = (float)((double)dx * (double)inv);
        out[7].dy = (float)((double)dy * (double)inv);
        out[7].dz = (float)((double)dz * (double)inv);
        out[7].len = len;
        out[7].ox = box.v[7].x;
        out[7].oy = box.v[7].y;
        out[7].oz = box.v[7].z;
    }
    {
        float dx = box.v[4].x - box.v[0].x;
        float dy = box.v[4].y - box.v[0].y;
        float dz = box.v[4].z - box.v[0].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[8].dx = (float)((double)dx * (double)inv);
        out[8].dy = (float)((double)dy * (double)inv);
        out[8].dz = (float)((double)dz * (double)inv);
        out[8].len = len;
        out[8].ox = box.v[0].x;
        out[8].oy = box.v[0].y;
        out[8].oz = box.v[0].z;
    }
    {
        float dx = box.v[5].x - box.v[1].x;
        float dy = box.v[5].y - box.v[1].y;
        float dz = box.v[5].z - box.v[1].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[9].dx = (float)((double)dx * (double)inv);
        out[9].dy = (float)((double)dy * (double)inv);
        out[9].dz = (float)((double)dz * (double)inv);
        out[9].len = len;
        out[9].ox = box.v[1].x;
        out[9].oy = box.v[1].y;
        out[9].oz = box.v[1].z;
    }
    {
        float dx = box.v[6].x - box.v[2].x;
        float dy = box.v[6].y - box.v[2].y;
        float dz = box.v[6].z - box.v[2].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[10].dx = (float)((double)dx * (double)inv);
        out[10].dy = (float)((double)dy * (double)inv);
        out[10].dz = (float)((double)dz * (double)inv);
        out[10].len = len;
        out[10].ox = box.v[2].x;
        out[10].oy = box.v[2].y;
        out[10].oz = box.v[2].z;
    }
    {
        float dx = box.v[7].x - box.v[3].x;
        float dy = box.v[7].y - box.v[3].y;
        float dz = box.v[7].z - box.v[3].z;
        float len2 = (float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz);
        float len = (float)sqrt((double)len2);
        float inv = 1.0f / len;
        out[11].dx = (float)((double)dx * (double)inv);
        out[11].dy = (float)((double)dy * (double)inv);
        out[11].dz = (float)((double)dz * (double)inv);
        out[11].len = len;
        out[11].ox = box.v[3].x;
        out[11].oy = box.v[3].y;
        out[11].oz = box.v[3].z;
    }
}
