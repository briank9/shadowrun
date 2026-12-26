// STATUS: MATCH
// DOES: [Physics] Calls the virtual function 15 of the simulation of the world.
// NAME: hkWorld_CallSimulation15_00aa44f0
struct Inner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void vf15();
};
struct S {
    char pad_0[8];
    Inner* f_8;
    void FUN_00aa44f0();
};

// FUNCTION: 00aa44f0
void S::FUN_00aa44f0()
{
    f_8->vf15();
}
