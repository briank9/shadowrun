// STATUS: 4.1% prefetch loop base pointer/regalloc
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009e3640
// NAME: Wwise::Bitmask_ComputeRunsA

#include <xmmintrin.h>

struct Owner {
    unsigned int m_size;     // +0x00
    unsigned int pad04[3];
    unsigned int m_start[8]; // +0x10
    unsigned int m_end[8];   // +0x30
    unsigned int m_curr[8];  // +0x50

    void Bitmask_ComputeRunsA();
};

void Owner::Bitmask_ComputeRunsA() {
    for (int i = 0; i < 8; ++i) {
        unsigned int target = m_size << 2;
        if (target > 0x400) {
            target = 0x400;
        }
        unsigned int avail = m_end[i] - m_curr[i];
        if (avail > target) {
            avail = target;
        }
        for (unsigned int off = 0; off < avail; off += 0x20) {
            _mm_prefetch((const char*)(m_curr[i] + off), _MM_HINT_NTA);
        }
        if (avail < target) {
            unsigned int rem = target - avail;
            unsigned int wrap = m_end[i] - m_start[i];
            if (wrap > rem) {
                wrap = rem;
            }
            for (unsigned int off = 0; off < wrap; off += 0x20) {
                _mm_prefetch((const char*)(m_curr[i] + off), _MM_HINT_NTA);
            }
        }
    }
}
