// STATUS: MATCH
// NAME: Wwise::Buffer_ZeroFillRange
// DOES: [Audio] Silence source: fills the buffer with zeros until the requested duration has been written.
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
#include <string.h>

#define FMIN 0.001f
struct AkAudioBuffer { float** m_ppData; unsigned long uMaxFrames; unsigned long uValidFrames; };
struct SilenceParams {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Lock();                 // +0x14
    virtual void Unlock();               // +0x18
    int pad[6];
    float fDuration;                     // +0x1c
    __forceinline float GetDuration() { Lock(); float f = fDuration; Unlock(); return f; }
};
static inline void Fill(AkAudioBuffer* b, unsigned long n) { memset(b->m_ppData[0], 0, n); }
static inline void Done(AkAudioBuffer* b, unsigned long n) { b->uValidFrames = n / 4; }
struct SilenceSource {
    int pad_0;
    unsigned long m_uSampleRate;         // +0x04
    unsigned long m_uBytesWritten;       // +0x08
    float m_fRandom;                     // +0x0c
    short m_sNumLoops;                   // +0x10
    int m_pad14;
    SilenceParams* m_pParams;            // +0x18
    __forceinline unsigned long TotalBytes() { float d = m_pParams->GetDuration() + m_fRandom; if (d < FMIN) d = FMIN; return (unsigned long)(m_uSampleRate * d) * m_sNumLoops * 4; }
    int Execute(AkAudioBuffer* buf);
};
// FUNCTION: 00a10de0
int SilenceSource::Execute(AkAudioBuffer* buf)
{
    unsigned long bytes = buf->uMaxFrames * 4; int res = 0x2d;
    unsigned long n; if (m_sNumLoops == 0) { n = bytes; memset(buf->m_ppData[0], 0, n); res = 0x2d; }
    else {
        unsigned long total = TotalBytes(); if (m_uBytesWritten >= total) return 0x11;
        unsigned long left = total - m_uBytesWritten; n = bytes < left ? bytes : left;
        memset(buf->m_ppData[0], 0, n); m_uBytesWritten += n; if (n < bytes) res = 0x11;
    }
    buf->uValidFrames = n / 4; return res;

}
