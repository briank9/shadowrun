// FUNCTION: 009e4800
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct Mix_ScaleChannelBlendObj {
    void Mix_ScaleChannelBlend(float* in, float* out, int ch, unsigned int n);
};

void Mix_ScaleChannelBlendObj::Mix_ScaleChannelBlend(float* in, float* out, int ch, unsigned int n) {
    char* self = (char*)this;
    float g1 = *(float*)(self + 0x110 + ch * 4);
    float g2 = *(float*)(self + 0x150 + ch * 4);
    float* p4 = *(float**)(self + 0x90 + ch * 4);
    float* p3 = *(float**)(self + 0x50 + ch * 4);
    unsigned int avail = (unsigned int)((int)p3 - (int)p4) >> 2;
    if (avail < n) {
        unsigned int done = 0;
        if ((int)avail > 3) {
            int cnt = ((avail - 4) >> 2) + 1;
            done = cnt * 4;
            do {
                float v0 = in[0] * g1 + g2 * p4[0]; p4[0] = v0; out[0] = v0;
                float v1 = in[1] * g1 + p4[1] * g2; p4[1] = v1; out[1] = v1;
                float v2 = in[2] * g1 + g2 * p4[2]; p4[2] = v2; out[2] = v2;
                float v3 = in[3] * g1 + p4[3] * g2; p4[3] = v3; out[3] = v3;
                in += 4; out += 4; p4 += 4;
            } while (--cnt != 0);
        }
        if (done < avail) {
            int rem = (int)(avail - done);
            do {
                float v = in[0] * g1 + g2 * p4[0]; p4[0] = v; out[0] = v;
                in++; out++; p4++;
            } while (--rem != 0);
        }
        if (p3 <= p4) p4 = *(float**)(self + 0x10 + ch * 4);
        unsigned int avail2 = (unsigned int)((int)p3 - (int)p4) >> 2;
        unsigned int todo = n - avail;
        if (avail2 < todo) todo = avail2;
        unsigned int done2 = 0;
        if ((int)todo > 3) {
            int cnt = ((todo - 4) >> 2) + 1;
            done2 = cnt * 4;
            do {
                float v0 = in[0] * g1 + g2 * p4[0]; p4[0] = v0; out[0] = v0;
                float v1 = in[1] * g1 + g2 * p4[1]; p4[1] = v1; out[1] = v1;
                float v2 = in[2] * g1 + g2 * p4[2]; p4[2] = v2; out[2] = v2;
                float v3 = in[3] * g1 + g2 * p4[3]; p4[3] = v3; out[3] = v3;
                out += 4; in += 4; p4 += 4;
            } while (--cnt != 0);
        }
        if (done2 < todo) {
            int rem = (int)(todo - done2);
            do {
                float v = in[0] * g1 + g2 * p4[0]; p4[0] = v; out[0] = v;
                out++; in++; p4++;
            } while (--rem != 0);
        }
        *(float**)(self + 0x90 + ch * 4) = p4;
        return;
    }
    unsigned int done = 0;
    if ((int)n > 3) {
        int cnt = ((n - 4) >> 2) + 1;
        done = cnt * 4;
        do {
            float v0 = in[0] * g1 + g2 * p4[0]; p4[0] = v0; out[0] = v0;
            float v1 = in[1] * g1 + p4[1] * g2; p4[1] = v1; out[1] = v1;
            float v2 = in[2] * g1 + g2 * p4[2]; p4[2] = v2; out[2] = v2;
            float v3 = in[3] * g1 + p4[3] * g2; p4[3] = v3; out[3] = v3;
            in += 4; out += 4; p4 += 4;
        } while (--cnt != 0);
    }
    if (done < n) {
        int rem = (int)(n - done);
        do {
            float v = in[0] * g1 + g2 * p4[0]; p4[0] = v; out[0] = v;
            in++; out++; p4++;
        } while (--rem != 0);
    }
    *(float**)(self + 0x90 + ch * 4) = p4;
}
