// STATUS: MATCH (/O2 /Gy /EHsc x87 base m_refCount(1))
// FUNCTION: 00b65a50
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the state "in the air" with its usual speed-up and top speed.
// NAME: hkCharacterStateInAir_ctor
struct hkRefObj_00b65a50 {
    virtual ~hkRefObj_00b65a50();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRefObj_00b65a50() : m_refCount(1) {}
};
struct hkCharacterStateInAir : hkRefObj_00b65a50 {
    float m_f0;
    float m_f1;
    hkCharacterStateInAir();
};
hkCharacterStateInAir::hkCharacterStateInAir() {
    m_f0 = 0.05f;
    m_f1 = 10.0f;
}
