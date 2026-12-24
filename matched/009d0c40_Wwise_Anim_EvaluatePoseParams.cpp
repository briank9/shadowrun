// STATUS: MATCH
// DOES: [Audio] Gets the next output buffer of a voice filter node: runs the inserted effect on the buffer, updates the volume ramps and hands the filled pipeline buffer to the caller.
// FUNCTION: 009d0c40
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AudioBuffer {
    float* pData;
    unsigned short uChannels;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
    unsigned short uField0a;
    unsigned int uField0c;
};

struct PipelineBuffer : AudioBuffer {
    unsigned int pad10[4];
};

struct ChannelData {
    float** ppChannels;
    unsigned int uMaxFrames;
    unsigned int uValidFrames;
    float* apChannels[8];
};

struct IEffect {
    virtual void v0() = 0;
    virtual void Reset() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual int Process(ChannelData* io_pData, int in_pMod, bool in_bNoMoreData) = 0;
};

struct Deinterleaver {
    void Start2(AudioBuffer* pIn, AudioBuffer* pOut);
    void Start6(AudioBuffer* pIn, AudioBuffer* pOut);
};

struct SpeakerVolumes {
    float fFrontLeft, fFrontRight, fCenter, fLfe, fRearLeft, fRearRight;
};

void __cdecl Timer_Start(int id);
void __cdecl Timer_Stop(int id);
void __cdecl Buffer_PadWithZeros(AudioBuffer* pBuffer);

struct GainPair { float p, n; };
struct FilterNode {
    int m_0;
    int m_eState;             // 0x04
    int m_8;
    char m_deinterleaver[0x14]; // 0x0c
    AudioBuffer m_in;         // 0x20
    unsigned int m_30[4];
    SpeakerVolumes m_prev;    // 0x40
    SpeakerVolumes m_next;    // 0x58
    PipelineBuffer m_out;     // 0x70
    unsigned int m_90;
    IEffect* m_pEffect;       // 0x94
    int m_98;
    int m_timerId;            // 0x9c
    float m_fGainPrev;        // 0xa0
    float m_fGainNext;        // 0xa4
    float m_fLfeNext;         // 0xa8
    float m_fLfePrev;         // 0xac
    int m_b0;
    char m_b4;
    bool m_bBypass;           // 0xb5
    bool m_bWasBypassed;      // 0xb6

    int GetBuffer(PipelineBuffer* out_pBuffer);
};
static __forceinline float CLAMP1(float x) { float f = x; f = f < 1.0f ? f : 1.0f; return f; }
static __forceinline void SetVol(SpeakerVolumes& v, float f) { v.fFrontLeft = f; v.fFrontRight = f; v.fCenter = f; v.fRearLeft = f; v.fRearRight = f; }
static __forceinline void SetLfe(SpeakerVolumes& v, float f) { v.fLfe = f; }

int FilterNode::GetBuffer(PipelineBuffer* out_pBuffer) {
    int eResult = 0x2d;
    if (m_pEffect && m_eState == 1) {
        if (!m_bBypass) {
            ChannelData data; bool bNoMoreData = m_in.uValidFrames == 0;
            data.uValidFrames = m_in.uValidFrames; data.uMaxFrames = m_in.uMaxFrames;
            switch (m_in.uChannels) {
            case 1:
                data.apChannels[0] = m_in.pData;
                data.apChannels[1] = 0;
                data.apChannels[2] = 0;
                data.apChannels[3] = 0;
                data.apChannels[4] = 0;
                data.apChannels[5] = 0;
                data.apChannels[6] = 0;
                data.apChannels[7] = 0;
                break;
            case 2:
                data.apChannels[0] = m_in.pData;
                data.apChannels[1] = data.apChannels[0] + data.uMaxFrames;
                data.apChannels[2] = 0;
                data.apChannels[3] = 0;
                data.apChannels[4] = 0;
                data.apChannels[5] = 0;
                data.apChannels[6] = 0;
                data.apChannels[7] = 0;
                break;
            case 6:
                data.apChannels[0] = m_in.pData;
                data.apChannels[1] = data.apChannels[0] + data.uMaxFrames;
                data.apChannels[2] = data.apChannels[1] + data.uMaxFrames;
                data.apChannels[3] = data.apChannels[2] + data.uMaxFrames;
                data.apChannels[4] = data.apChannels[3] + data.uMaxFrames;
                data.apChannels[5] = data.apChannels[4] + data.uMaxFrames;
                data.apChannels[6] = 0;
                data.apChannels[7] = 0;
                break;
            case 8:
                data.apChannels[0] = m_in.pData;
                data.apChannels[1] = data.apChannels[0] + data.uMaxFrames;
                data.apChannels[2] = data.apChannels[1] + data.uMaxFrames;
                data.apChannels[3] = data.apChannels[2] + data.uMaxFrames;
                data.apChannels[4] = data.apChannels[3] + data.uMaxFrames;
                data.apChannels[5] = data.apChannels[4] + data.uMaxFrames;
                data.apChannels[6] = data.apChannels[5] + data.uMaxFrames;
                data.apChannels[7] = data.apChannels[6] + data.uMaxFrames;
                break;
            }
            data.ppChannels = data.apChannels; Timer_Start(m_timerId);
            eResult = m_pEffect->Process(&data, 0, bNoMoreData);
            Timer_Stop(m_timerId);
            m_in.uValidFrames = (unsigned short)data.uValidFrames;
            if (eResult == 0x11)
                m_eState = 2;
        } else if (!m_bWasBypassed) {
            m_pEffect->Reset();
        }
        m_bWasBypassed = m_bBypass;
    }

    SetVol(m_prev, CLAMP1(m_fGainPrev));
    SetVol(m_next, CLAMP1(m_fGainNext));
    m_prev.fLfe = CLAMP1(m_fLfePrev); { float& r = m_next.fLfe; r = CLAMP1(m_fLfeNext); }
    m_fGainNext = m_fGainPrev;
    m_fLfeNext = m_fLfePrev;

    if (m_in.uValidFrames > 0) {
        if (m_in.uValidFrames < m_in.uMaxFrames) {
            Buffer_PadWithZeros(&m_in);
            m_in.uValidFrames = m_in.uMaxFrames;
        }
        m_out.uChannels = m_in.uChannels;
        m_out.uValidFrames = m_in.uValidFrames;
        switch (m_out.uChannels) {
        case 2: ((Deinterleaver*)m_deinterleaver)->Start2(&m_in, &m_out);
        break;
        case 6: ((Deinterleaver*)m_deinterleaver)->Start6(&m_in, &m_out);
        break;
        }
    } else {
        m_eState = 2;
        eResult = 0x11;
    }
    m_out.uField0a = m_in.uField0a;
    m_out.uField0c = m_in.uField0c;
    *out_pBuffer = m_out;
    return eResult;
}
