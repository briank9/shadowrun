// STATUS: MATCH
// NAME: CollisionFilter::CollisionFilter
// DOES: [Physics] Creates the filter that decides which objects can hit each other.
struct CfBase0 {
    CfBase0();
    virtual void b0();
    char pad_4[4];
};
struct __declspec(novtable) CfIface1 { virtual void i1() = 0; };
struct __declspec(novtable) CfIface2 { virtual void i2() = 0; };
struct __declspec(novtable) CfIface3 { virtual void i3() = 0; };
struct __declspec(novtable) CfIface4 { virtual void i4() = 0; };
// FUNCTION: 008f94e0
struct CollisionFilter : CfBase0, CfIface1, CfIface2, CfIface3, CfIface4 {
    CollisionFilter();
    virtual void Dummy() {}
};
CollisionFilter::CollisionFilter() {}
