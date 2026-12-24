// STATUS: 96.5% same length; only xor ecx,ecx (original before add esp,0xc) is placed after it
// FLAGS: /O2 /Gy
// DOES: [Data] Keeps the data since the mark of a buffered stream by moving it to the buffer start in 512-byte blocks, or drops the mark when its limit is passed.
// NOTE: no-code knob: U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern "C" void* __cdecl hk_memmove(void* dst, const void* src, unsigned int n);
struct Stream {
    char pad0[0xc];
    char* m_buf;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    void compact();
};
// FUNCTION: 00a4f590
void Stream::compact() {
    int start = m_1c;
    if (start < 0) { m_10 = 0; m_14 = 0; return; }
    int size = m_10 - start;
    if (size > m_20) { m_10 = 0; m_14 = 0; m_1c = -1; m_20 = -1; return; }
    if (start > 0) {
        int rem = size % 0x200;
        int pad = rem ? (0x200 - rem) : 0;
        hk_memmove(m_buf + pad, m_buf + start, (unsigned int)size);
        U(pad)
        int blocks = (size / 0x200) + (rem ? 1 : 0);
        m_1c = pad;
        m_10 = blocks * 0x200;
        m_14 = blocks * 0x200;
    }
}
