// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out start values and steps for mixing six channels down to two, with fixed shares for centre and rear speakers.
// NAME: Wwise::RampDownmix_ctor
// FUNCTION: 0x009cf410

struct InGains {
    float v[12];
};

struct FilterCoeffs {
    float c[14];
    FilterCoeffs(const InGains* in, float scale);
};

FilterCoeffs::FilterCoeffs(const InGains* in, float scale) {
    c[0] = in->v[6];
    c[1] = (in->v[0] - in->v[6]) * scale;
    c[2] = in->v[7];
    c[3] = (in->v[1] - in->v[7]) * scale;
    c[4] = in->v[8] * 0.707107f;
    c[5] = (in->v[2] - in->v[8]) * scale * 0.707107f;
    float f10 = in->v[10];
    c[6] = f10 * 0.870963f;
    c[8] = f10 * 0.489778f;
    float d10 = (in->v[4] - in->v[10]) * scale;
    c[7] = d10 * 0.870963f;
    c[9] = d10 * 0.489778f;
    float f11 = in->v[11];
    c[10] = f11 * 0.870963f;
    c[12] = f11 * 0.489778f;
    float d11 = (in->v[5] - in->v[11]) * scale;
    c[11] = d11 * 0.870963f;
    c[13] = d11 * 0.489778f;
}
