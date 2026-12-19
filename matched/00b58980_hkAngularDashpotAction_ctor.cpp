// FUNCTION: 0x00b58980
// 00b58980  hkAngularDashpotAction::ctor_dtor
// FLAGS: /O2 /Gy /EHsc /MD

struct hkBinaryAction {
    void* vptr;
    char pad_04[0x1c];
    hkBinaryAction(void* a, void* b, int c);
};

struct hkAngularDashpotAction : public hkBinaryAction {
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;

    hkAngularDashpotAction(void* a, void* b, int c);
};

hkAngularDashpotAction::hkAngularDashpotAction(void* a, void* b, int c)
    : hkBinaryAction(a, b, c)
    , m_30(0.1f)
    , m_34(0.01f)
{
    m_20 = 0.0f;
    m_24 = 0.0f;
    m_28 = 0.0f;
    m_2c = 1.0f;
}
