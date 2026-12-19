// STATUS: 48.8% (/O2 /Gy /EHsc x87 base ctor)
// FUNCTION: 00b65d70
// FLAGS: /O2 /Gy /EHsc
struct hkRefObj_00b65d70 {
    virtual ~hkRefObj_00b65d70();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRefObj_00b65d70() : m_refCount(1) {}
};
struct hkCharacterStateOnGround : hkRefObj_00b65d70 {
    float m_f0;
    float m_f1;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
    hkCharacterStateOnGround();
};
hkCharacterStateOnGround::hkCharacterStateOnGround() {
    m_f0 = 1.0f;
    m_f1 = 10.0f;
    m_10 = 1;
    m_11 = 0;
    m_12 = 0;
}
