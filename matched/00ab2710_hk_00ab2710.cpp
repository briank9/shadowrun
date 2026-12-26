// STATUS: MATCH
// DOES: [Physics] Calls virtual function 02 of the part at +0xa0 of the object with the argument; used by hkVehicleInstance_init.
// NAME: CallVirtual_02_00ab2710
// FUNCTION: 00ab2710
struct Embedded {
    virtual void v0(); virtual void v1(); virtual void v2(float f);
};
struct Obj {
    char pad[0xa0];
    Embedded m_a0;
    void f(float x);
};
void Obj::f(float x) {
    m_a0.v2(x);
}
