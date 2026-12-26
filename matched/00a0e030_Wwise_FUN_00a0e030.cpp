// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Fills a buffer with the next samples of the tone, up to its planned length; returns 0x11 at the end, else 0x2d.
// NAME: Wwise::ToneGenerator_Execute_00a0e030

#include <xmmintrin.h>

struct AudioBuf {
    void** m_ppData;
    unsigned int m_max;
    unsigned int m_valid;
};

struct Effect {
    char pad00[0x0c];
    unsigned int m_f0c;
    int m_f10;
    unsigned int m_f14;
    char pad18[0x20];
    bool m_b38;
    char pad39[0x47];
    void (__stdcall *m_fn)(void*, unsigned int);

    int Execute(AudioBuf* buf);
};

// FUNCTION: 00a0e030
int Effect::Execute(AudioBuf* buf) {
    unsigned int toCopy;
    if (m_b38) {
        unsigned int rem = m_f14 - m_f0c;
        toCopy = (buf->m_max < rem) ? buf->m_max : rem;
    } else {
        toCopy = buf->m_max;
    }
    if (toCopy > 0) {
        _mm_setcsr(_mm_getcsr() | 0x8000);
        m_fn(*buf->m_ppData, toCopy);
        _mm_setcsr(_mm_getcsr() & ~0x8000);
        buf->m_valid = toCopy;
    }
    return (toCopy < buf->m_max) ? 0x11 : 0x2d;
}
