// STATUS: MATCH
// NAME: sr::GeckoModel::GeckoModel
// DOES: [Magic] Creates an object of the class sr::GeckoModel: runs the constructor of sr::Tech::Model and sets the start values of its 7 fields.
// FUNCTION: 007e29d0
// FLAGS: /O2 /Gy /arch:SSE2
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Base { int f4[45]; Base(int a); virtual void v0(); };
struct Obj : Base { V3 a; V3 b; float d; Obj(int a); virtual void v0(); };
Obj::Obj(int p) : Base(p), a(2.25f, 0.0f, 3.0f), b(2.25f, 0.0f, 3.0f), d(15.0f) {}
