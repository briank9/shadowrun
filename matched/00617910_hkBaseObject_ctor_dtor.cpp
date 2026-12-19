// STATUS: 22.6%
// FUNCTION: 00617910 ??1D@@UAE@XZ
// FLAGS: /O2 /Gy /EHsc /MD

struct B0 { virtual ~B0(); int x0; };
struct B1 { virtual ~B1() {} };
struct B2 { virtual ~B2() {} };
struct B3 { virtual ~B3() {} };
struct B4 { virtual ~B4() {} };

struct D : B0, B1, B2, B3, B4 {
    virtual ~D();
};

D::~D() {}
