// STATUS: 94.4%
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)

struct Sub0c {
    int GetPitch();
    void SetSamples(int n);
    int CheckState();
};

struct AudioNode {
    int m_f04;
    int m_f08;
    Sub0c* m_p0c;

    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24();

    void Audio_ComputeRoundedPowState();
};

// FUNCTION: 009d3650
void AudioNode::Audio_ComputeRoundedPowState() {
    float pitchRatio = (float)pow(2.0, (float)m_p0c->GetPitch() * (1.0f / 1200.0f));
    m_p0c->SetSamples((int)((float)vf24() / pitchRatio));
    if (m_p0c->CheckState() == 1) {
        m_f04 = 1;
    }
}
