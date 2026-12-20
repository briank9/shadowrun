// FUNCTION: 009b8650
// FLAGS: /O2 /Gy /G7
// COMPILER: 1310

struct Fixed16 {
    short m_val;
    Fixed16() : m_val(0) {}
    void Set(float f);
    float Get() const { return (float)m_val * 0.1f; }
};

struct ChildObj {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    float m_c;
    float m_10;
};

struct ParamObj {
    unsigned char pad0[0x52];
    Fixed16 m_52;
    unsigned char pad54[0x2c];
    ChildObj* m_80;

    bool Mode_MapStateToValue(int flag);
    void Msg_PostTypedRecord(float delta, int a, int b);
    bool Obj_GetOrCreateChild();

    void Obj_UpdatePairOffsetB(float p1, float p2, float p3);
};

void ParamObj::Obj_UpdatePairOffsetB(float p1, float p2, float p3) {
    Fixed16 val;
    val.Set(p1);
    if (Mode_MapStateToValue(0x4000)) {
        Msg_PostTypedRecord(val.Get() - m_52.Get(), 0, 0);
    }
    m_52 = val;
    if (p2 != 0.0f || p3 != 0.0f || m_80 != 0) {
        if (Obj_GetOrCreateChild()) {
            m_80->m_c = p2;
            m_80->m_10 = p3;
        }
    }
}
