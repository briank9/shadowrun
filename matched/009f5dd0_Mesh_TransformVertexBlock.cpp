// STATUS: 94.9% map pointer set after an early exit, do-while loop, state stored through a pointer from a byte offset; left: the map pointer is reloaded into ebx after the state stores (original ebp, before them)
// FUNCTION: 009f5dd0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct BiquadCoeffs { float b0, b1, b2, a1, a2; };
struct BiquadState { float x1, x2, y1, y2; };
struct AudioBuf { float** channels; int pad4; int numFrames; };
struct BiquadFilter {
    int pad0;
    int pad4;
    unsigned numCh;       // 0x08
    char padc[0x54];
    int map[8]; int M(unsigned i) const { return map[i]; }           // 0x60
    void Mesh_TransformVertexBlock(AudioBuf* buf, const BiquadCoeffs* c, BiquadState* state);
};

void BiquadFilter::Mesh_TransformVertexBlock(AudioBuf* buf, const BiquadCoeffs* c, BiquadState* state)
{
    float b0 = c->b0; float b1 = c->b1; float b2 = c->b2; float a1 = c->a1; float a2 = c->a2;
    unsigned i = 0;   if (numCh <= 0) return; int* m = map; do {
        BiquadState* q = &state[i];
        float* p = buf->channels[*m]; float* end = p + buf->numFrames;
        float x1 = q->x1; float x2 = q->x2; float y1 = q->y1; float y2 = q->y2;
        int o = i * 16; while (p < end) {
            float x = *p; float y = x2 * b2 + x * b0; x2 = x1; y += x1 * b1; x1 = x; y += y2 * a2; y2 = y1; y += y1 * a1; *p++ = y; y1 = y;
        }
        BiquadState* w = (BiquadState*)((char*)state + o); w->x1 = x1; w->x2 = x2; w->y1 = y1; w->y2 = y2;
    ++i; ++m; } while (i < numCh);
}
// DOES: [Audio] Runs a second-order filter (biquad) over every channel of a sound buffer and keeps the last two input and output samples per channel for the next buffer.
