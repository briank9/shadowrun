// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// NOTE: Tn(x) (x ? x : x) emits no code; only register choice or order depends on it.
// DOES: [Audio] Copies stereo samples from the input buffer to the output buffer and keeps the read and write positions and the last samples.
template<class T> inline T Tn(T x) { return x ? x : x; }
extern "C" void* memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
struct AkAudioBuffer {
    float* pData;
    unsigned short eState;
    unsigned short uValidFrames;   // +0x6
    unsigned short uMaxFrames;     // +0x8
};
struct PitchState {
    float fLastL;
    float fLastR;
    float fFraction;
};
struct Copier {
    PitchState* m_pState;
    int f4, f8, fc;
    unsigned int m_uOutOffset;     // +0x10
    unsigned int m_uInOffset;      // +0x14
    int CopyRangeWrapped(AkAudioBuffer* pIn, AkAudioBuffer* pOut, unsigned int uRequested);
};
// FUNCTION: 009d3b40
int Copier::CopyRangeWrapped(AkAudioBuffer* pIn, AkAudioBuffer* pOut, unsigned int uRequested) {
    unsigned int uIn = pIn->uValidFrames; float* pInL = pIn->pData + m_uInOffset; float* pInR = pInL + pIn->uMaxFrames;
    unsigned int uOut = uRequested - m_uOutOffset; float* pOutL = pOut->pData + m_uOutOffset; float* pOutR = pOutL + pOut->uMaxFrames;
    unsigned int n = (uOut < uIn) ? uOut : uIn;
    memcpy(pOutL, pInL, n * sizeof(float));
    memcpy(pOutR, pInR, n * sizeof(float));
    pIn->uValidFrames -= n;
    pOut->uValidFrames = (unsigned short)(m_uOutOffset + n);
    m_pState->fLastL = pInL[n - 1];
    m_pState->fLastR = pInR[Tn(n) - 1];
    m_pState->fFraction = 0.0f;
    if (n == uIn) m_uInOffset = 0;
    else m_uInOffset += n;
    if (n == uOut) { m_uOutOffset = 0; return 0x2d; } else { m_uOutOffset += n; return 0x2b; }
}
