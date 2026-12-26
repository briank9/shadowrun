// STATUS: MATCH
// FUNCTION: 0x009b9d90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls virtual function 10 of the object; used by Obj_BuildAndDispatchRecord.

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
};
struct Wrap {
    void Wwise_Wrap_CallVf40() { ((Obj*)this)->v16(); }
};
void (Wrap::*p_keep)() = &Wrap::Wwise_Wrap_CallVf40;
