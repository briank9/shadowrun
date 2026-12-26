// STATUS: MATCH
// DOES: [Physics] Wakes a body and applies a torque for a time (which function of the motion it is, is a guess).
// NAME: hkRigidBody_applyTorque_00b57340
// FUNCTION: 00b57340
struct Sub {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void Call58(float f, int i);
};

struct Obj {
    char pad_0[0xa0];
    Sub sub;
    void Obj_RegisterInListIfIdle();
    void Thunk_ForwardToSubobject58_00b57340(float f, int i);
};

void Obj::Thunk_ForwardToSubobject58_00b57340(float f, int i)
{
    Obj_RegisterInListIfIdle();
    Sub* s = &sub;
    s->Call58(f, i);
}
