// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the value at offset 4 in the state record of a sound object and tells whether it has changed.
// NAME: Wwise::Node_SetStateVolume
struct Sub {
    char pad_0[0x4];
    float f04;
};

struct WwiseObj {
    char pad_0[0x20];
    Sub* m_pSub;
    bool CanModify();
    bool Float_SetIfChanged(float val);
};

// FUNCTION: 009ba6f0
bool WwiseObj::Float_SetIfChanged(float val) {
    bool bChanged = false;
    if (CanModify()) {
        Sub* s = m_pSub;
        bChanged = (s->f04 != val);
        s->f04 = val;
    }
    return bChanged;
}
