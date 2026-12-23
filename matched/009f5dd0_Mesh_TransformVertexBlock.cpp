// STATUS: 87.1% same length, inner loops identical; left: this-pointer copy, order of the map pointer setup before the loop and base/index order of the state stores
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
    int map[8];           // 0x60
    void Mesh_TransformVertexBlock(AudioBuf* buf, const BiquadCoeffs* c, BiquadState* state);
};

void BiquadFilter::Mesh_TransformVertexBlock(AudioBuf* buf, const BiquadCoeffs* c, BiquadState* state)
{
    float b0 = c->b0; float b1 = c->b1; float b2 = c->b2; float a1 = c->a1; float a2 = c->a2;
    
    
    int* m = map;
    for (unsigned i = 0; i < numCh; ++i, ++m) {
        float* p = buf->channels[*m]; float* end = p + buf->numFrames;
        float x1 = state[i].x1; float x2 = state[i].x2; float y1 = state[i].y1; float y2 = state[i].y2;
        int o = i * 16; while (p < end) {
            float x = *p; float y = x2 * b2 + x * b0; x2 = x1; y += x1 * b1; x1 = x; y += y2 * a2; y2 = y1; y += y1 * a1; *p++ = y; y1 = y;
        }
        ((BiquadState*)((char*)state + o))->x1 = x1; ((BiquadState*)((char*)state + o))->x2 = x2; ((BiquadState*)((char*)state + o))->y1 = y1; ((BiquadState*)((char*)state + o))->y2 = y2;
    }
}
