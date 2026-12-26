// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the pitch of a sound object and its random range; when the value is in use, the change is passed on first.
// NAME: Wwise::Node_SetPitchWithRange

struct ChildObj {
    unsigned char pad00[0x14];
    int f14;
    int f18;
};

struct Obj {
    unsigned char pad00[0x54];
    short m_w54;
    unsigned char pad56[0x2a];
    ChildObj* m_pChild;

    bool Mode_MapStateToValue(int mode);
    void Class_SendEventRecord(int delta, int a2, int a3);
    bool Obj_GetOrCreateChild();
    void Obj_SetPriorityWithDelta(int a1, int a2, int a3);
};

// FUNCTION: 009b8720
void Obj::Obj_SetPriorityWithDelta(int a1, int a2, int a3) {
    if (Mode_MapStateToValue(4)) {
        Class_SendEventRecord(a1 - m_w54, 0, 0);
    }
    m_w54 = (short)a1;
    if (a2 != 0 || a3 != 0 || m_pChild != 0) {
        if (Obj_GetOrCreateChild()) {
            m_pChild->f14 = a2;
            m_pChild->f18 = a3;
        }
    }
}
