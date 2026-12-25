// STATUS: MATCH (unlisted_2769 batch: tail virtual call in slot 14)
// DOES: [Core] Calls virtual function 14 of the given object.
struct Iface {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

// FUNCTION: 0070c5d0
void FUN_0070c5d0(Iface* p)
{
    p->v14();
}
