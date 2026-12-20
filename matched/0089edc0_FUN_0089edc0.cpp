// STATUS: 28.8% (from twin 0084f440)
// derived ctor `D(int x) : B(x) { f = 1000.0f; }`, polymorphic base out of line (vptr at +0), float at +0x2c.
struct B { int pad[10]; virtual void v0(); B(int x); };
struct D : B { float f; D(int x); };

// FUNCTION: 0089edc0
D::D(int x) : B(x) { f = 1000.0f; }
