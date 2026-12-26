// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ba770
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a value that comes from a sound state and returns whether it has changed.
// NAME: Wwise::Node_SetStateValueA

struct Extra {
    int pad[2];
    float fVal;
};

struct Obj {
    char pad[0x20];
    Extra* m_pExtra;

    bool EnsureExtra();
    bool SetFloat(float in_fVal);
};

bool Obj::SetFloat(float in_fVal) {
    bool bRet = false;
    if (EnsureExtra()) {
        bRet = (m_pExtra->fVal != in_fVal);
        m_pExtra->fVal = in_fVal;
    }
    return bRet;
}
