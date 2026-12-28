// STATUS: MATCH
// DOES: [Core] Calls virtual function 7 of the given object with this object and the number 12.
// NAME: Object_ReportWithTwelve_00859880
struct Outer8598 { int x; };

struct Target8598 {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7(Outer8598* a, int b);
};

struct Outer8598_Caller {
    void Call(Target8598* t, int unused);
};

// FUNCTION: 00859880
void Outer8598_Caller::Call(Target8598* t, int) {
    t->v7((Outer8598*)this, 12);
}
