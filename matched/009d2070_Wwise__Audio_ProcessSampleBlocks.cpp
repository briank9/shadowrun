// STATUS: MATCH
// DOES: [Audio] Copies a block of float samples into the ring buffer of the sound output as 16-bit samples, wraps the write position at the end, updates the free space and releases the block.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Audio_ProcessSampleBlocks
#include <xmmintrin.h>
#include <mmintrin.h>

static __declspec(noinline) void Audio_ConvertFloatToInt16(short* pOut, const float* pIn, unsigned long uCount) {
    __m128 vScale = _mm_set_ps1(32767.0f); const float* pEnd = pIn + uCount; const float* p = pIn;
    for (; p < pEnd; p += 16, pOut += 16) {
        __m128 v0 = _mm_load_ps(p);
        __m128 v1 = _mm_load_ps(p + 4);
        __m128 v2 = _mm_load_ps(p + 8);
        __m128 v3 = _mm_load_ps(p + 12);

        v0 = _mm_mul_ps(v0, vScale);
        __m64 m0h = _mm_cvtps_pi32(_mm_movehl_ps(v0, v0));
        __m64 m0l = _mm_cvtps_pi32(v0);
        _mm_stream_pi((__m64*)(pOut), _mm_packs_pi32(m0l, m0h));

        v1 = _mm_mul_ps(v1, vScale);
        __m64 m1h = _mm_cvtps_pi32(_mm_movehl_ps(v1, v1));
        __m64 m1l = _mm_cvtps_pi32(v1);
        _mm_stream_pi((__m64*)(pOut + 4), _mm_packs_pi32(m1l, m1h));

        v2 = _mm_mul_ps(v2, vScale);
        __m64 m2h = _mm_cvtps_pi32(_mm_movehl_ps(v2, v2));
        __m64 m2l = _mm_cvtps_pi32(v2);
        _mm_stream_pi((__m64*)(pOut + 8), _mm_packs_pi32(m2l, m2h));

        v3 = _mm_mul_ps(v3, vScale);
        __m64 m3h = _mm_cvtps_pi32(_mm_movehl_ps(v3, v3));
        __m64 m3l = _mm_cvtps_pi32(v3);
        _mm_stream_pi((__m64*)(pOut + 12), _mm_packs_pi32(m3l, m3h));

    }
    _mm_empty();
}

struct SampleBlock {
    int m_data;             // +0x00
    unsigned short m_ch;    // +0x04
    unsigned short m_frames;// +0x06
};

struct Processor {
    char pad00[0x24];
    unsigned int m_bufSize;  // +0x24
    int m_bufStart;          // +0x28
    int m_writePtr;          // +0x2c
    unsigned int m_writeOff; // +0x30
    unsigned int m_freeBytes;// +0x34
    unsigned int m_ready;    // +0x38
    unsigned int m_readOff;  // +0x3c

    void ComputeBounds(int src, int count); // 0x009d1870
    void DestroyBlock(SampleBlock* blk);    // 0x009d17f0
    void Audio_ProcessSampleBlocks(SampleBlock* blk);
};

// FUNCTION: 009d2070
void Processor::Audio_ProcessSampleBlocks(SampleBlock* blk) {
    if (m_ready < 0x400) {
        return;
    }
    int rem = (int)((unsigned int)blk->m_frames * (unsigned int)blk->m_ch);
    int src = blk->m_data;
    do {
        int avail = (int)(m_freeBytes >> 1);
        if (rem < avail) {
            avail = rem;
        }
        rem -= avail;
        Audio_ConvertFloatToInt16((short*)m_writePtr, (const float*)src, avail);
        ComputeBounds((int)src, avail);
        m_writePtr += avail * 2;
        src += avail * 4;
        m_writeOff = (unsigned int)(m_writePtr - m_bufStart);
        if (m_writeOff >= m_bufSize) {
            m_writeOff = 0;
            m_writePtr = m_bufStart;
        }
        if (m_writeOff >= m_readOff) {
            m_freeBytes = m_bufSize - m_writeOff;
        } else {
            m_freeBytes = m_readOff - m_writeOff;
        }
    } while (rem > 0);
    DestroyBlock(blk);
}
