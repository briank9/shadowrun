// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the bass volume of a sound object and the range by which it varies at random.
// NAME: Wwise::Node_SetLFEWithRange
// FILLER: no-code knob: one volatile read of the converted value; it places the load after the flag test and keeps it 16 bits wide.
struct Fixed16 {
    short m_val;
    Fixed16() : m_val(0) {}
    void Set(float f);                    // 0x009b2cf0
    float Get() const { float f = m_val; return f * 0.1f; }
};
struct ChildObj { unsigned long m_0, m_4, m_8; float m_a, m_b; };
struct ParamObj {
    unsigned char pad0[0x52];
    Fixed16 m_val;
    unsigned char pad1[0x2c];
    ChildObj* m_80;
    bool Mode_MapStateToValue(int flag);              // 0x009b9370
    void Msg_PostTypedRecord(float delta, int a, int b);
    bool Obj_GetOrCreateChild();                      // 0x009b8210
    __forceinline void SetValue(Fixed16& s) {
        bool on = Mode_MapStateToValue(0x4000);
        Fixed16 v;
        *(short*)&v = *(volatile short*)&s;
        if (on) Msg_PostTypedRecord(v.Get() - m_val.Get(), 0, 0);
        m_val = v;
    }
    void Obj_UpdatePairOffsetB(float p1, float p2, float p3);
};
// FUNCTION: 009b8650
void ParamObj::Obj_UpdatePairOffsetB(float p1, float p2, float p3) {
    Fixed16 val;
    val.Set(p1);
    SetValue(val);
    if (p2 != 0.0f || p3 != 0.0f || m_80 != 0) {
        if (Obj_GetOrCreateChild()) {
            m_80->m_a = p2;
            m_80->m_b = p3;
        }
    }
}
