// STATUS: MATCH
// DOES: [Files] Writes the 16 16-bit values of the object to a stream, one after the other.
struct Iface {
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(int a, int b);
    virtual void v7(int a, int b);
};
struct IdxHolder {
    void Vfunc_InvokeArray16B(Iface* o);
};
// FUNCTION: 005d8d90
void IdxHolder::Vfunc_InvokeArray16B(Iface* o) {
    int base = (int)this;
    for (int i = 0x10; i != 0; --i) {
        o->v7(base, 2);
        base += 2;
    }
}
