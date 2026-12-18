// FUNCTION: 009d4dd0
// FLAGS: /O2 /Gy /arch:SSE2 /fp:fast

struct AkAudioBuffer {
    float* pData;
    unsigned short uMaxFrames;
    unsigned short uValidFrames;
};

struct FilterState {
    float x1, x2, y1, y2;
    int pad[4];
    float b0, b1, a1, a2;
    int pad2[5];
    unsigned char bypass;
};

struct AkFilter {
    int pad0;
    FilterState* m_pState;
    void Execute(AkAudioBuffer* pBuf);
};

void AkFilter::Execute(AkAudioBuffer* pBuf) {
    unsigned int n = pBuf->uValidFrames;
    float* p = pBuf->pData;
    FilterState* s = m_pState;
    if (!s->bypass) {
        float a1 = s->a1;
        float x1 = s->x1;
        float x2 = s->x2;
        float y1 = s->y1;
        float y2 = s->y2;
        float b0 = s->b0;
        float b1 = s->b1;
        for (unsigned int i = 0; i < n; ++i) {
            float x0 = *p;
            float y0 = (x0 + x2) * b0 + b1 * x1 + s->a2 * y2 + a1 * y1;
            x2 = x1;
            x1 = *p;
            *p++ = y0;
            y2 = y1;
            y1 = y0;
        }
        s->x1 = x1;
        s->x2 = x2;
        s->y1 = y1;
        s->y2 = y2;
    } else if (n >= 2) {
        m_pState->x1 = p[n - 1];
        m_pState->x2 = p[n - 2];
        m_pState->y1 = p[n - 1];
        m_pState->y2 = p[n - 2];
    }
}
