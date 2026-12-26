// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ccbc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Runs the low-pass filter of a voice over a buffer, unless it is and was set to zero.
// NAME: Wwise::Voice_ApplyLowPass

struct Param {
    char pad[0x84];
    float fVal;
};

struct Helper {
    int Flush(Param* p, float val);
};

struct Obj {
    char pad0[0x3c];
    Helper* m_pHelper;
    char pad1[0xb];
    bool m_bActive;

    int SetState(Param* p);
};

int Obj::SetState(Param* p) {
    bool bNew = (p->fVal != 0.0f);
    if (!bNew && m_bActive == bNew) {
        m_bActive = bNew;
        return 1;
    }
    m_bActive = bNew;
    return m_pHelper->Flush(p, p->fVal);
}
