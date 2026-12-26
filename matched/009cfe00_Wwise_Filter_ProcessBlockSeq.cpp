// STATUS: MATCH
// NOTE: the volatile reads of the input and output pointers are no-code knobs that keep the load order before the last call.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds the channels of a sound to a mix with volumes that change evenly over 512 samples; a third channel goes to both sides at half volume.
// NAME: Wwise::Mixer_StereoStep
struct MixBlock {
    float* pIn00;
    unsigned char pad04[0x1C];
    float next[6];   // 0x20
    float prev[6];   // 0x38
};
struct AudioBuf { float* pData; };
struct FilterObj {
    AudioBuf* m_p00;
    void ProcessRamp(float** io_ppIn, float** io_ppOut, float in_fStart, float in_fStep);
    void ProcessLFE(float* in_pIn0, float* in_pIn1, float* in_pOut, float in_fStart, float in_fStep);
    void Filter_ProcessBlockSeq(MixBlock* in_pBlock);
};
struct GainRamp { float fGain; float fStep; };

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 009cfe00
void FilterObj::Filter_ProcessBlockSeq(MixBlock* in_pBlock) {
    float* pIn; float* pBuf; pBuf = m_p00->pData; pIn = in_pBlock->pIn00;
    float v[3][2];
    v[0][0] = in_pBlock->prev[0];
    v[0][1] = (in_pBlock->next[0] - in_pBlock->prev[0]) * (1.0f / 512.0f);
    v[1][0] = in_pBlock->prev[1];
    v[1][1] = (in_pBlock->next[1] - in_pBlock->prev[1]) * (1.0f / 512.0f);
    v[2][0] = in_pBlock->prev[3];
    v[2][1] = (in_pBlock->next[3] - in_pBlock->prev[3]) * (1.0f / 512.0f);
    ProcessRamp(&pIn, &pBuf, v[0][0], v[0][1]);
    ProcessRamp(&pIn, &pBuf, v[1][0], v[1][1]);
    {
    float* p = *(float* volatile*)&in_pBlock->pIn00; float* o = *(float* volatile*)&pBuf;
    v[2][0] = v[2][0] * 0.5f;
    o += 0x400;
    float& s0 = v[2][1]; s0 *= 0.5f;
    
    ProcessLFE(p, p + 0x400, o, v[2][0], v[2][1]);
    }
}
