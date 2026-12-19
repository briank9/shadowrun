// STATUS: 36.2% partial (cl 13.10 /arch:SSE2)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
struct Slot {
    float f0, f1, f2, f3;
    int i0, i1;
    Slot() : f0(0.0f), f1(0.0f), f2(0.0f), f3(0.0f), i0(0), i1(0) {}
};
struct Inner {
    char pad[0x11c];
    Inner();
};
struct Base {
    virtual void v0();
};
struct Derived : Base {
    int m_f04;
    int m_f08;
    Inner m_inner;
    float m_f128;
    float m_f12c;
    float m_f130;
    int m_pad134[4];
    int m_f144;
    int m_f148;
    int m_pad14c[3];
    Slot m_slots[3];
    Derived();
};

// FUNCTION: 00a06b40
Derived::Derived() {
    m_f12c = 0.0f;
    m_f130 = 0.0f;
    m_f128 = 0.0f;
    m_f08 = 0;
    m_f04 = 0;
    m_f144 = 0;
    m_f148 = 0;
}
