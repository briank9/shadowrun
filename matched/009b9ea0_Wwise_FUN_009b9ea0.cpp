// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Receives the present value of a fade (volume, pitch, low-pass or LFE), stores it and, at the end, forgets the fade; then passes the change on.
// NAME: Wwise::Node_OnStateFadeValue_009b9ea0

struct ParamBlock {
    unsigned long pad0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    void* m_p14;
    void* m_p18;
    void* m_p1c;
    void* m_p20;
};

struct IMainBase {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void OnUpdate();
    char pad4[0x18];
};

struct ISubBase {
    virtual void OnTransition(long target, unsigned long value, bool bClear);
};

struct TargetObj : public IMainBase, public ISubBase {
    ParamBlock* m_pBlock;

    virtual void OnTransition(long target, unsigned long value, bool bClear);
};

// FUNCTION: 009b9ea0
void TargetObj::OnTransition(long target, unsigned long value, bool bClear) {
    void** ppClear;
    switch ((long)(target & 0xffff0000)) {
    case 0x10000:
        m_pBlock->m_4 = value;
        ppClear = &m_pBlock->m_p14;
        break;
    case 0x20000:
        m_pBlock->m_c = value;
        ppClear = &m_pBlock->m_p18;
        break;
    case 0x40000:
        m_pBlock->m_10 = value;
        ppClear = &m_pBlock->m_p20;
        break;
    case 0x80000:
        m_pBlock->m_8 = value;
        ppClear = &m_pBlock->m_p1c;
        break;
    }
    if (bClear) {
        *ppClear = 0;
    }
    OnUpdate();
}
