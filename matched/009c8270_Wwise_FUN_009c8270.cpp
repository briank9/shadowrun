// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c8270
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Multiplies the volumes of all speakers by a factor.
// NAME: SpeakerVolumes_Scale_009c8270

struct Vec6 {
    float v[6];
};

static __declspec(noinline) void Scale6(Vec6* dst, const Vec6* src, float s) {
    dst->v[0] = src->v[0] * s;
    dst->v[1] = src->v[1] * s;
    dst->v[2] = src->v[2] * s;
    dst->v[3] = src->v[3] * s;
    dst->v[4] = src->v[4] * s;
    dst->v[5] = src->v[5] * s;
}

void Caller(Vec6* d, const Vec6* s, float f) {
    Scale6(d, s, f);
}
