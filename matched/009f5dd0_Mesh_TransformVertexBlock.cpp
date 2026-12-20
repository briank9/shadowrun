// STATUS: 5.7% (new from disassembly; COMPILER: 1310 /arch:SSE, 4x unrolled biquad filter loop + scalar tail)
// FUNCTION: 009f5dd0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct BiquadCoeffs {
    float b0, b1, b2, a1, a2;
};

struct BiquadState {
    float x1, x2, y1, y2;
};

struct AudioBuf {
    float** channels;
    int pad4;
    int numFrames;
};

struct BiquadFilter {
    int pad0;
    int pad4;
    unsigned numCh;
    char padc[0x54];
    BiquadState state[4];

    void Mesh_TransformVertexBlock(AudioBuf* buf, const BiquadCoeffs* c, int flags);
};

void BiquadFilter::Mesh_TransformVertexBlock(AudioBuf* buf, const BiquadCoeffs* c, int) {
    float b0 = c->b0;
    float b1 = c->b1;
    float b2 = c->b2;
    float a1 = c->a1;
    float a2 = c->a2;

    unsigned i = 0;
    if (numCh > 0) {
        do {
            float* p = buf->channels[i];
            float* end = p + buf->numFrames;
            BiquadState* st = &state[i];
            float x1 = st->x1;
            float x2 = st->x2;
            float y1 = st->y1;
            float y2 = st->y2;

            int q = (int)((char*)end - (char*)p + 3) / 4;
            if (q >= 4) {
                float* end4 = end - 3;
                do {
                    float x0 = p[0];
                    float y0 = b0 * x0 + b1 * x1 + b2 * x2 + a1 * y1 + a2 * y2;
                    p[0] = y0;

                    float x0_1 = p[1];
                    float y0_1 = b0 * x0_1 + b1 * x0 + b2 * x1 + a1 * y0 + a2 * y1;
                    p[1] = y0_1;

                    float x0_2 = p[2];
                    float y0_2 = b0 * x0_2 + b1 * x0_1 + b2 * x0 + a1 * y0_1 + a2 * y0;
                    p[2] = y0_2;

                    float x0_3 = p[3];
                    float y0_3 = b0 * x0_3 + b1 * x0_2 + b2 * x0_1 + a1 * y0_2 + a2 * y0_1;
                    p[3] = y0_3;

                    x2 = x0_2;
                    x1 = x0_3;
                    y2 = y0_2;
                    y1 = y0_3;
                    p += 4;
                } while (p < end4);
            }
            while (p < end) {
                float x0 = *p;
                float y0 = b0 * x0 + b1 * x1 + b2 * x2 + a1 * y1 + a2 * y2;
                *p = y0;
                x2 = x1;
                x1 = x0;
                y2 = y1;
                y1 = y0;
                ++p;
            }
            st->x1 = x1;
            st->x2 = x2;
            st->y1 = y1;
            st->y2 = y2;
            ++i;
        } while (i < numCh);
    }
}
