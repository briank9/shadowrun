// STATUS: MATCH
// DOES: [Files] Writes the 16 bytes of the object to a stream, one after the other.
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
    void Vfunc_InvokeArray16(Iface* o);
};
// FUNCTION: 005d8b40
void IdxHolder::Vfunc_InvokeArray16(Iface* o) {
    int i = 0;
    do {
        o->v7((int)this + i, 1);
        i = i + 1;
    } while (i < 0x10);
}
