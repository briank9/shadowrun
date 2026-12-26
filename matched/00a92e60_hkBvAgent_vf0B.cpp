// STATUS: MATCH
// DOES: [Physics] Passes a call on to the agent of the child shape, if there is one. Probably: a possible contact point becomes a real one.
// NAME: hkBvAgent_commitPotential
struct hkBvAgent_Inner {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual int vf(int);
};

struct hkBvAgent {
    char pad[0x10];
    hkBvAgent_Inner* m_ptr;
    void vf0B(int a);
};

// FUNCTION: 00a92e60
void hkBvAgent::vf0B(int a)
{
    if (m_ptr)
        m_ptr->vf(a);
}
