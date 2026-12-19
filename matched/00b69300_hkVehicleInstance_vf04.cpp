// STATUS: 80.0% (edx vs eax on jmp)
// FUNCTION: 00b69300
struct Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct hkVehicleInstance {
    int pad0[15];
    Child* m_child;
    void vf04();
};
void hkVehicleInstance::vf04() { m_child->v4(); }
