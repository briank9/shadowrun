// STATUS: PARTIAL 2.3%
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009d3a90
// NAME: Wwise_FUN_009d3a90

#include <string.h>

struct Buf {
    float* m_data;          // +0x00
    unsigned short m_pad04; // +0x04
    unsigned short m_frames;// +0x06
};

struct State {
    float m_last;
    float m_pad04;
    float m_zero;
};

struct Owner {
    State* m_state;           // +0x00
    unsigned int pad04[3];
    unsigned int m_outIdx;    // +0x10
    unsigned int m_inIdx;     // +0x14

    int FUN_009d3a90(Buf* in, Buf* out, unsigned int maxFrames);
};

int Owner::FUN_009d3a90(Buf* in, Buf* out, unsigned int maxFrames) {
    unsigned int inFrames = in->m_frames;
    unsigned int outSpace = maxFrames - m_outIdx;
    unsigned int n = (outSpace < inFrames) ? outSpace : inFrames;
    float* src = in->m_data + m_inIdx;
    float* dst = out->m_data + m_outIdx;
    memcpy(dst, src, n * 4);
    in->m_frames = (unsigned short)(in->m_frames - n);
    out->m_frames = (unsigned short)(m_outIdx + n);
    m_state->m_last = src[n - 1];
    m_state->m_zero = 0.0f;
    if (n == inFrames) {
        m_inIdx = 0;
    } else {
        m_inIdx += n;
    }
    if (n == outSpace) {
        m_outIdx = 0;
        return 0x2d;
    }
    m_outIdx += n;
    return 0x2b;
}
