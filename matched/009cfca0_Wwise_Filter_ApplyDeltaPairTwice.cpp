// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Buf {
    void* pIn;
    char pad[0x1c];
    float target1;
    float target2;
    char pad2[0x10];
    float cur1;
    float cur2;
};

struct Filter {
    void** m_ppOut;
    void Process(void** ppIn, void** ppOut, float cur, float delta);
    void Apply(Buf* pBuf);
};

// FUNCTION: 009cfca0
void Filter::Apply(Buf* pBuf) {
    void* pOut = *m_ppOut;
    void* pIn = pBuf->pIn;
    float cur1 = pBuf->cur1;
    float cur2 = pBuf->cur2;
    float d1 = (pBuf->target1 - cur1) * (1.0f / 256.0f);
    float d2 = (pBuf->target2 - cur2) * (1.0f / 256.0f);
    Process(&pIn, &pOut, cur1, d1);
    Process(&pIn, &pOut, cur2, d2);
}
