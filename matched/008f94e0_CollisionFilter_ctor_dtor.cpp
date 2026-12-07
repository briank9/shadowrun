// STATUS: 33.8% 5 vptr stores in original, ours stores the sub-object vptrs twice (interface bases need their own vtables); not resolved
struct CfBase0 {
    CfBase0();
    virtual void b0();
    char pad_4[4];
};

struct CfIface1 { virtual void i1() {} };
struct CfIface2 { virtual void i2() {} };
struct CfIface3 { virtual void i3() {} };
struct CfIface4 { virtual void i4() {} };

// FUNCTION: 008f94e0
struct CollisionFilter : CfBase0, CfIface1, CfIface2, CfIface3, CfIface4 {
    CollisionFilter();
    virtual void Dummy() {}
};

CollisionFilter::CollisionFilter() {
}
