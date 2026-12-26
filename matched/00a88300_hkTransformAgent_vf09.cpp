// STATUS: MATCH
// DOES: [Physics] Passes a change of the time on to the agent of the inner shape.
// NAME: hkTransformAgent_updateTim
struct Inner_a88300 {
    virtual void pad0(); virtual void pad1(); virtual void pad2();
    virtual void pad3(); virtual void pad4(); virtual void pad5();
    virtual void pad6(); virtual void pad7(); virtual void pad8();
    virtual void vf09(float a, float b, int c);
};
struct hkTransformAgent {
    char pad[0x0c];
    Inner_a88300* m_ptr;
    void vf09(float a, float b, int c);
};
// FUNCTION: 00a88300
void hkTransformAgent::vf09(float a, float b, int c)
{
    m_ptr->vf09(a, b, c);
}
