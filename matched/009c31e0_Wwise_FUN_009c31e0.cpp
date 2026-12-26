// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls virtual function 04 of the object.
// NAME: Wwise_CallVirtual_04
struct Base {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4(int x) = 0;
    void Wwise_FUN_009c31e0(bool flag);
};

// FUNCTION: 009c31e0
void Base::Wwise_FUN_009c31e0(bool flag) {
    v4(flag ? 0x10010 : 0x11010);
}
