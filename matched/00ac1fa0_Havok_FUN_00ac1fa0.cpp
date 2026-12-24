// STATUS: 96.3% partial (81/81B; only the store of m_8 comes one place later)
// NOTE: no-code knobs: a volatile store of m_8 and PRI(this) (a barrier behind a test, no code of its own) keep the stores of the base part before the member constructor.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Sub {
    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    short pad6;
    int m_8;
    Sub(unsigned char b) : m_0(0), m_4(b), m_8(0) {
        m_5 = 0x7f;
    }
    void setOff(void* base) {
        m_5 = (unsigned char)((char*)base - (char*)this);
    }
};
struct B0 { int m_0, m_4, m_8, m_c; unsigned char m_10, m_11; short m_12; __forceinline B0(int a, int b) { m_0 = a; *(volatile int*)&m_8 = b; m_c = 0; m_4 = -1; m_10 = 0; PRI(this) } };
struct Obj : B0 { Sub m_14; int m_20, m_24, m_28; unsigned m_2c; Obj(int a, int b, unsigned char c); };
// FUNCTION: 00ac1fa0
Obj::Obj(int a, int b, unsigned char c) : B0(a, b), m_14(c) { m_14.setOff(this); m_11 = 0; m_12 = 0; m_24 = 0; m_28 = 0; m_2c = 0x80000000u; }
